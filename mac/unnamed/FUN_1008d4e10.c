// FUN_1008d4e10  macOS 0x1008d4e10

void FUN_1008d4e10(streambuf *param_1)

{
  *(undefined **)param_1 = PTR_DAT_100c10638 + 0x10;
  FUN_1008d4e8a();
  if ((param_1[400] != (streambuf)0x0) && (*(void **)(param_1 + 0x40) != (void *)0x0)) {
    operator_delete__(*(void **)(param_1 + 0x40));
  }
  if ((param_1[0x191] != (streambuf)0x0) && (*(void **)(param_1 + 0x68) != (void *)0x0)) {
    operator_delete__(*(void **)(param_1 + 0x68));
  }
  std::streambuf::~streambuf(param_1);
  return;
}

