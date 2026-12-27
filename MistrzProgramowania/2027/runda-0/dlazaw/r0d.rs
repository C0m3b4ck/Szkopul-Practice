// Przykladowe, bledne rozwiazanie: zawsze wypisuje te sama choinke i odczytuje 0.
// Pokazuje tylko, jak wczytywac dane w obu uruchomieniach.
use std::io::{self, BufRead};

fn main() {
    let stdin = io::stdin();
    let mut lines = stdin.lock().lines().map(|line| line.unwrap());
    let role = lines.next().unwrap();
    if role.trim() == "encoder" {
        let _x: u64 = lines.next().unwrap().trim().parse().unwrap();
        println!("  *");
        println!(" ***");
        println!("*****");
        println!(" | |");
    } else {
        let h: usize = lines.next().unwrap().trim().parse().unwrap();
        for _ in 0..h {
            let _row = lines.next().unwrap();
        }
        println!("0");
    }
}
