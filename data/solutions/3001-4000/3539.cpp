Complex::Complex(int pr, int pi) : i(pi), r(pr) {}
Complex::Complex() : i(0), r(0) {}
void Complex::set(int pr, int pi) { r = pr; i = pi; }
double Complex::modul() { return sqrt(1.0 * r * r + 1.0 * i * i); }
int Complex::real() { return r; }
int Complex::imag() { return i; }
ostream& operator<<(ostream& out, const Complex& x) {
    if (x.r != 0 || x.i == 0) out << x.r;
    if (x.i != 0) {
        if (x.i > 0 && x.r != 0) out << '+';
        out << x.i << 'i';
    }
    return out;
}
Complex Complex::operator+(Complex other) { return Complex(r + other.r, i + other.i); }
Complex Complex::operator-(Complex other) { return Complex(r - other.r, i - other.i); }
Complex Complex::operator*(Complex other) {
    return Complex(r * other.r - i * other.i, r * other.i + i * other.r);
}
