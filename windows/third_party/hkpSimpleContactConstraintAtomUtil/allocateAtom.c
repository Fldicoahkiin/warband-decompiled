// hkpSimpleContactConstraintAtomUtil::allocateAtom(int, int, int, int)  Windows 0x6df4d0

undefined2 * FUN_006df4d0(int param_1,int param_2,int param_3,undefined2 param_4)

{
  int iVar1;
  LPVOID this;
  undefined2 *puVar2;
  uint uVar3;
  
  iVar1 = (param_2 + param_3) * 4;
  uVar3 = (iVar1 + 0x34) * param_1 + 0x3fU & 0xfffffff0;
  this = TlsGetValue(DAT_02dad240);
  puVar2 = (undefined2 *)FUN_00645ab0(this,uVar3,4);
  *(undefined1 *)(puVar2 + 4) = (undefined1)param_2;
  puVar2[6] = param_4;
  *(undefined1 *)((int)puVar2 + 9) = (undefined1)param_3;
  puVar2[1] = (short)uVar3;
  puVar2[3] = (short)param_1;
  *(char *)(puVar2 + 5) = (char)iVar1 + '\x14';
  puVar2[9] = 3;
  puVar2[8] = 0;
  *(undefined4 *)(puVar2 + 10) = 0;
  *(undefined4 *)(puVar2 + 0xc) = 0;
  *(undefined4 *)(puVar2 + 0xe) = 0;
  *(undefined4 *)(puVar2 + 0x10) = 0;
  *(undefined4 *)(puVar2 + 0x12) = 0;
  *(undefined4 *)(puVar2 + 0x14) = 0;
  *(undefined4 *)(puVar2 + 0x16) = 0;
  *puVar2 = 0x16;
  puVar2[2] = 0;
  return puVar2;
}

