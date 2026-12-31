// Server_network::add_auth_code(int const&)  Windows 0x48b930

void __thiscall FUN_0048b930(int param_1,undefined4 *param_2)

{
  *(undefined4 *)(param_1 + 0x3c + *(int *)(param_1 + 100) * 4) = *param_2;
  *(int *)(param_1 + 100) = *(int *)(param_1 + 100) + 1;
  if (9 < *(int *)(param_1 + 100)) {
    *(undefined4 *)(param_1 + 100) = 0;
  }
  return;
}

