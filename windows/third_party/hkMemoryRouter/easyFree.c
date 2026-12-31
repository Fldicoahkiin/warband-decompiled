// hkMemoryRouter::easyFree(hkMemoryAllocator&, void*)  Windows 0x645d20

void FUN_00645d20(int param_1)

{
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + -0x10) = 0xdeadbeef;
    FUN_00645b20((undefined4 *)(param_1 + -0x10),*(int *)(param_1 + -0xc) + 0x10,
                 *(undefined4 *)(param_1 + -8));
  }
  return;
}

