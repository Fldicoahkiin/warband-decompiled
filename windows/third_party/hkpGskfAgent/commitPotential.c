// hkpGskfAgent::commitPotential(unsigned short)  Windows 0x6a08f0

void __thiscall FUN_006a08f0(int param_1,short param_2)

{
  int iVar1;
  undefined1 *puVar2;
  
  iVar1 = 0;
  if (*(byte *)(param_1 + 0x32) != 0) {
    puVar2 = (undefined1 *)(param_1 + 0x34);
    while (*(short *)(puVar2 + 2) != param_2) {
      iVar1 = iVar1 + 1;
      puVar2 = puVar2 + 8;
      if ((int)(uint)*(byte *)(param_1 + 0x32) <= iVar1) {
        return;
      }
    }
    *puVar2 = 0;
    puVar2[1] = 0;
  }
  return;
}

