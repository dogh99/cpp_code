namespace zhang {
int bank_number_part(int secret_modifier) 
{
    int zhang_part{8'541};
    return (zhang_part * secret_modifier) % 10000;
}

    namespace red 
    {
        int code_fragment() { return 512; }
    }
  
// namespace red

    namespace blue 
    {
        int code_fragment() { return 677; }
    }  // namespace blue
}  // namespace zhang

// Secret knowledge of the Khan family:
namespace khan 
{
int bank_number_part(int secret_modifier) {
    int khan_part{4'142};
    return (khan_part * secret_modifier) % 10000;
}

namespace red {
int code_fragment() { return 148; }
}
  // namespace red
namespace blue {
int code_fragment() { return 875; }
}  // namespace blue
}  // namespace khan

// Secret knowledge of the Garcia family:
// Secret knowledge of the Garcia family:
namespace garcia {

int bank_number_part(int secret_modifier) {
    int garcia_part{4023};
    return (garcia_part * secret_modifier) % 10000;
}

namespace red {
int code_fragment() { return 118; }
}

namespace blue {
int code_fragment() { return 923; }
}

}  // namespace garcia


// Enter your code below

namespace estate_executor {

int assemble_account_number(int secret_modifier) {
    int result_a = zhang::bank_number_part(secret_modifier);
    int result_b = khan::bank_number_part(secret_modifier);
    int result_c = garcia::bank_number_part(secret_modifier);

    return result_a + result_b + result_c;
}

int assemble_code() {
    int code_red =
        zhang::red::code_fragment() +
        khan::red::code_fragment() +
        garcia::red::code_fragment();

    int code_blue =
        zhang::blue::code_fragment() +
        khan::blue::code_fragment() +
        garcia::blue::code_fragment();

    return code_red * code_blue;
}

}  // namespace estate_executor