// hkConvexListAgent3::createZombie(hkpAgentEntry*, void*, unsigned short)  Windows 0x6f0160

void FUN_006f0160(undefined4 param_1,int param_2,short param_3)

{
  int iVar1;
  undefined1 *puVar2;
  
  if ((*(byte *)(param_2 + 0xb) & 0x20) == 0) {
    return;
  }
  iVar1 = 0;
  if (*(byte *)(param_2 + 0xe) != 0) {
    puVar2 = (undefined1 *)(param_2 + 0x10);
    while (*(short *)(puVar2 + 2) != param_3) {
      iVar1 = iVar1 + 1;
      puVar2 = puVar2 + 8;
      if ((int)(uint)*(byte *)(param_2 + 0xe) <= iVar1) {
        return;
      }
    }
    *puVar2 = 0;
    puVar2[1] = 0;
  }
  return;
}

