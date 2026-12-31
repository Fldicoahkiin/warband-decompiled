// FUN_100900aaa  macOS 0x100900aaa

void FUN_100900aaa(long param_1,undefined4 *param_2,char *param_3)

{
  *(undefined4 *)(param_1 + 0xc) = *param_2;
  if (*param_3 == '\0') {
    return;
  }
  FUN_100900b9c();
  return;
}

