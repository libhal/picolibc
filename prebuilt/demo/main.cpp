#include <cstdio>

namespace {
int discard(char, FILE*)
{
  return 0;
}

FILE output = FDEV_SETUP_STREAM(discard, nullptr, nullptr, _FDEV_SETUP_WRITE);
}  // namespace

int
main()
{
  int a = 5;
  fprintf(stdout, "a = %d\n", a);
  return 0;
}

extern "C"
{
  // picolibc leaves stdout and _exit to the application, or to an oslib
  FILE* const stdout = &output;

  [[gnu::used]] [[noreturn]] void _exit(int)
  {
    while (true) {
    }
  }
}
