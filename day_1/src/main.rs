use std::{
    collections::HashMap, env, error::Error, fs,
    process::exit,
};

fn main() -> Result<(), Box<dyn Error>> {
    let file_name =
        env::args().nth(1).unwrap_or_else(|| {
            eprintln!("File arg not provided");
            exit(1);
        });

    let contents = fs::read_to_string(file_name)?;
    let mut frequencies: HashMap<i32, usize> =
        HashMap::new();

    for line in contents.lines() {
        let id: i32 = line.parse()?;
        *frequencies.entry(id).or_insert(0) += 1;
    }

    let mut frequencies: Vec<(i32, usize)> =
        frequencies.into_iter().collect();

    frequencies.sort_by_key(|a| a.1);

    let mut result = 1;
    frequencies
        .iter()
        .rev()
        .take(3)
        .for_each(|(v, _)| result *= v);
    println!("Part 1: {}", result);

    let mut result = 1;
    frequencies
        .iter()
        .take(3)
        .for_each(|(v, _)| result *= v);
    println!("Part 2: {}", result);

    Ok(())
}
