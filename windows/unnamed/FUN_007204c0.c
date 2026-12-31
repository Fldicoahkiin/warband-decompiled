// FUN_007204c0  Windows 0x7204c0

void __thiscall
FUN_007204c0(int param_1,int param_2,int param_3,int param_4,ushort param_5,undefined4 *param_6)

{
  ushort *puVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  byte *pbVar5;
  undefined4 *puVar6;
  byte *pbVar7;
  int iVar8;
  int iVar9;
  ushort *local_20;
  
  uVar2 = *(ushort *)(param_4 + 10);
  uVar3 = *(ushort *)(param_4 + 8);
  puVar6 = param_6;
  for (param_2 = param_2 >> 7; -1 < param_2; param_2 = param_2 + -1) {
    *puVar6 = 0;
    puVar6[1] = 0;
    puVar6[2] = 0;
    puVar6[3] = 0;
    puVar6 = puVar6 + 4;
  }
  pbVar7 = (byte *)(*(int *)(param_1 + 0xac) + 4);
  if ((*(int *)(param_1 + 0xd0) != 0) &&
     (param_3 = param_3 >> (0x10U - (char)*(undefined4 *)(param_1 + 0xd4) & 0x1f), 0 < param_3)) {
    param_3 = param_3 * 0x10;
    uVar4 = *(ushort *)(*(int *)(param_1 + 0xd8) + -0x10 + param_3);
    puVar1 = (ushort *)(*(int *)(param_1 + 0xd8) + -0x10 + param_3);
    param_6[(int)(uint)uVar4 >> 5] = param_6[(int)(uint)uVar4 >> 5] ^ 1 << ((byte)uVar4 & 0x1f);
    iVar8 = *(int *)(puVar1 + 4) + -1;
    local_20 = *(ushort **)(puVar1 + 2);
    if (-1 < iVar8) {
      do {
        uVar4 = *local_20;
        if (uVar4 != param_5) {
          param_6[(int)(uint)uVar4 >> 5] =
               param_6[(int)(uint)uVar4 >> 5] ^ 1 << ((byte)uVar4 & 0x1f);
        }
        local_20 = local_20 + 1;
        iVar8 = iVar8 + -1;
      } while (-1 < iVar8);
    }
    iVar8 = *(int *)(param_1 + 0xac);
    iVar9 = (uint)*puVar1 * 0x10 + *(int *)(param_1 + 0xa0);
    uVar4 = *(ushort *)(iVar9 + 10);
    for (pbVar7 = (byte *)(iVar8 + 4 + (uint)*(ushort *)(iVar9 + 8) * 4);
        pbVar7 < (byte *)(iVar8 + (uint)uVar4 * 4); pbVar7 = pbVar7 + 4) {
      if ((*pbVar7 & 1) == 0) {
        param_6[(int)(uint)*(ushort *)(pbVar7 + 2) >> 5] =
             param_6[(int)(uint)*(ushort *)(pbVar7 + 2) >> 5] &
             ~(1 << ((byte)*(ushort *)(pbVar7 + 2) & 0x1f));
      }
    }
    pbVar7 = (byte *)(*(int *)(param_1 + 0xac) + 4 + (uint)*(ushort *)(iVar9 + 8) * 4);
  }
  iVar8 = *(int *)(param_1 + 0xac);
  for (; pbVar7 < (byte *)(iVar8 + (uint)uVar3 * 4); pbVar7 = pbVar7 + 4) {
    param_6[(int)(uint)*(ushort *)(pbVar7 + 2) >> 5] =
         param_6[(int)(uint)*(ushort *)(pbVar7 + 2) >> 5] ^
         1 << ((byte)*(ushort *)(pbVar7 + 2) & 0x1f);
  }
  iVar8 = *(int *)(param_1 + 0xac);
  while( true ) {
    pbVar5 = pbVar7;
    pbVar7 = pbVar5 + 4;
    if ((byte *)(iVar8 + (uint)uVar2 * 4) <= pbVar7) break;
    if ((*pbVar7 & 1) == 0) {
      uVar3 = *(ushort *)(pbVar5 + 6);
      param_6[(int)(uint)uVar3 >> 5] = param_6[(int)(uint)uVar3 >> 5] ^ 1 << ((byte)uVar3 & 0x1f);
    }
  }
  return;
}

