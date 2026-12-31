// FUN_0074e0f0  Windows 0x74e0f0

void __thiscall FUN_0074e0f0(int param_1,int param_2,byte param_3)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined1 local_20 [28];
  
  uVar3 = (uint)param_3;
  iVar4 = uVar3 * 0xe0 + *(int *)(param_2 + 0x48);
  iVar5 = uVar3 * 0x60 + *(int *)(param_1 + 0x10);
  FUN_006533f0(*(int *)(param_2 + 0x18) + 0x160,iVar4 + 0xb0);
  FUN_006484d0(local_20);
  *(undefined4 *)(iVar5 + 0x40) = *(undefined4 *)(iVar4 + 0x50);
  iVar2 = *(int *)(param_2 + 0x34);
  *(undefined4 *)(iVar5 + 0x44) = *(undefined4 *)(iVar4 + 0x54);
  iVar2 = *(int *)(iVar2 + 8);
  *(undefined4 *)(iVar5 + 0x48) = *(undefined4 *)(iVar4 + 0x58);
  *(undefined4 *)(iVar5 + 0x4c) = *(undefined4 *)(iVar4 + 0x5c);
  fVar1 = *(float *)(iVar2 + 0x20 + uVar3 * 0x30);
  *(float *)(iVar5 + 0x50) = *(float *)(iVar4 + 0x50) + fVar1 * *(float *)(iVar4 + 0x80);
  *(float *)(iVar5 + 0x54) = *(float *)(iVar4 + 0x84) * fVar1 + *(float *)(iVar4 + 0x54);
  *(float *)(iVar5 + 0x58) = *(float *)(iVar4 + 0x88) * fVar1 + *(float *)(iVar4 + 0x58);
  *(float *)(iVar5 + 0x5c) = fVar1 * *(float *)(iVar4 + 0x8c) + *(float *)(iVar4 + 0x5c);
  return;
}

