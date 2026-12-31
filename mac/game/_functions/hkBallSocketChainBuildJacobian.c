// _hkBallSocketChainBuildJacobian  macOS 0x10082be60

void FUN_10082be60(undefined4 param_1,undefined4 param_2,undefined4 param_3,ulong param_4,
                  undefined4 *param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                  long *param_9)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  int iVar4;
  ushort uVar5;
  undefined4 *puVar6;
  ushort uVar7;
  
  uVar7 = (ushort)param_4;
  puVar3 = (undefined1 *)*param_9;
  *puVar3 = 0x29;
  *(ushort *)(puVar3 + 4) = uVar7;
  *(undefined4 *)(puVar3 + 0xc) = param_1;
  *(undefined4 *)(puVar3 + 0x10) = param_2;
  puVar1 = puVar3 + 0x20;
  *(uint *)(puVar3 + 8) = ((uint)uVar7 * 0x134 - (int)puVar3) + 0x23 + (int)puVar1 & 0xfffffff0;
  uVar5 = uVar7;
  if (-1 < (short)(param_4 >> 0x10)) {
    puVar6 = (undefined4 *)(puVar1 + (param_4 & 0xffff) * 0x130 + 0x10);
    iVar4 = (int)param_4 + 1;
    do {
      uVar2 = *param_5;
      param_5 = param_5 + 1;
      *puVar6 = uVar2;
      puVar6 = puVar6 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    uVar5 = *(ushort *)(puVar3 + 4);
  }
  FUN_10082b270(param_3,uVar7,*param_9 + 0x20,puVar3 + (ulong)uVar5 * 0x130 + 0x30,param_6,
                puVar1 + (ulong)uVar5 * 0x90);
  *param_9 = *param_9 + (ulong)*(uint *)(puVar3 + 8);
  return;
}

