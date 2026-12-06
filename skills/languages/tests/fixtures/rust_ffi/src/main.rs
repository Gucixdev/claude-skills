mod ffi {
    #![allow(unsafe_code)]
    pub fn first(x: &u8) -> u8 {
        // SAFETY: x is a valid reference
        unsafe { *(x as *const u8) }
    }
}
fn main() {
    println!("{}", ffi::first(&1));
}
