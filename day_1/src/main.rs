use std::{
    collections::HashMap,
    env,
    fs::File,
    io::{self, Read},
    process::exit,
};

fn part_1(counts: &mut Vec<(&i32, &i32)>) {
    counts.sort_by(|k, v| v.1.cmp(k.1));

    let mut result = 1;
    counts
        .iter()
        .take(3)
        .for_each(|(key, _)| result *= *key);

    println!("Part 1: {result}");
}

fn part_2(counts: &mut Vec<(&i32, &i32)>) {
    counts.sort_by(|k, v| k.1.cmp(v.1));

    let mut result = 1;
    counts
        .iter()
        .take(3)
        .for_each(|(key, _)| result *= *key);

    println!("Part 1: {result}");
}

fn main() -> io::Result<()> {
    let file_name =
        env::args().nth(1).unwrap_or_else(|| {
            eprintln!("File arg not provided");
            exit(1);
        });

    let mut file = File::open(file_name)?;
    let mut buf = String::new();
    file.read_to_string(&mut buf)?;
    let ids: Vec<i32> =
        buf.lines().map(|l| l.parse().unwrap()).collect();

    let counts =
        ids.iter().fold(HashMap::new(), |mut map, id| {
            *map.entry(*id).or_insert(0) += 1;
            map
        });

    let mut counts: Vec<_> = counts.iter().collect();

    part_1(&mut counts);
    part_2(&mut counts);

    Ok(())
}
