// FUN_0071fbf0  Windows 0x71fbf0

ushort * FUN_0071fbf0(uint param_1,int param_2,ushort param_3,short *param_4)

{
  short sVar1;
  short sVar2;
  ushort uVar3;
  undefined4 in_EAX;
  ushort *puVar4;
  uint uVar5;
  int iVar6;
  
  sVar1 = param_4[2];
  sVar2 = param_4[4];
  uVar5 = param_2 * 0x10 + param_1;
  uVar3 = *param_4 - 1;
  puVar4 = (ushort *)CONCAT22((short)((uint)in_EAX >> 0x10),uVar3);
  if (param_1 < uVar5) {
    iVar6 = ((uVar5 - param_1) - 1 >> 4) + 1;
    puVar4 = (ushort *)(param_1 + 10);
    do {
      puVar4[-1] = ((ushort)((uint)uVar3 - (uint)puVar4[-1] >> 0x1f) & param_3) + puVar4[-1];
      puVar4[-5] = ((ushort)((uint)(ushort)(sVar1 - 1U) - (uint)puVar4[-5] >> 0x1f) & param_3) +
                   puVar4[-5];
      *puVar4 = ((ushort)((uint)uVar3 - (uint)*puVar4 >> 0x1f) & param_3) + *puVar4;
      puVar4[-3] = ((ushort)((uint)(ushort)(sVar1 - 1U) - (uint)puVar4[-3] >> 0x1f) & param_3) +
                   puVar4[-3];
      puVar4[-4] = ((ushort)((uint)(ushort)(sVar2 - 1U) - (uint)puVar4[-4] >> 0x1f) & param_3) +
                   puVar4[-4];
      puVar4[-2] = ((ushort)((uint)(ushort)(sVar2 - 1U) - (uint)puVar4[-2] >> 0x1f) & param_3) +
                   puVar4[-2];
      puVar4 = puVar4 + 8;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  return puVar4;
}

