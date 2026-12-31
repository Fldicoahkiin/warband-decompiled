// _hkGskManifold_doesPointExistAndResort  Windows 0x7010b0

uint FUN_007010b0(byte *param_1,short *param_2)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint in_EAX;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;
  uint local_4;
  
  local_4 = 0;
  uVar7 = 0;
  if (param_1[2] != 0) {
    uVar7 = (uint)param_1[2];
    pbVar5 = param_1;
    do {
      if ((*(byte *)(param_2 + 4) == pbVar5[4]) && (*(byte *)((int)param_2 + 9) == pbVar5[5])) {
        uVar6 = (uint)*(byte *)((int)param_2 + 9) + (uint)*(byte *)(param_2 + 4);
        iVar4 = uVar7 * 8;
        if ((((*param_2 == *(short *)(param_1 + (uint)(pbVar5[8] >> 3) + iVar4 + 4)) &&
             (param_2[1] == *(short *)(param_1 + (uint)(pbVar5[9] >> 3) + iVar4 + 4))) &&
            ((uVar6 < 3 || (param_2[2] == *(short *)(param_1 + (uint)(pbVar5[10] >> 3) + iVar4 + 4))
             ))) && ((uVar6 < 4 ||
                     (param_2[3] == *(short *)(param_1 + (uint)(pbVar5[0xb] >> 3) + iVar4 + 4))))) {
          if (local_4 != 0) {
            uVar2 = *(undefined4 *)(param_1 + local_4 * 8 + 4);
            uVar3 = *(undefined4 *)(param_1 + local_4 * 8 + 8);
            *(undefined4 *)(param_1 + local_4 * 8 + 4) = *(undefined4 *)(param_1 + 4);
            *(undefined4 *)(param_1 + local_4 * 8 + 8) = *(undefined4 *)(param_1 + 8);
            *(undefined4 *)(param_1 + 4) = uVar2;
            *(undefined4 *)(param_1 + 8) = uVar3;
          }
          return CONCAT31((int3)(local_4 >> 8),1);
        }
      }
      uVar7 = (uint)param_1[2];
      in_EAX = local_4 + 1;
      pbVar5 = pbVar5 + 8;
      local_4 = in_EAX;
    } while (in_EAX < uVar7);
  }
  if ((((char)param_2[4] == '\x01') || (*(char *)((int)param_2 + 9) == '\x01')) &&
     (uVar6 = 0, uVar7 != 0)) {
    pbVar5 = param_1 + 4;
    while( true ) {
      bVar1 = *(byte *)(param_2 + 4);
      in_EAX = CONCAT31((int3)(in_EAX >> 8),bVar1);
      if ((((bVar1 == 1) && (*pbVar5 == 1)) &&
          (*(short *)(param_1 + uVar7 * 8 + (pbVar5[4] >> 3) + 4) == *param_2)) ||
         (((*(char *)((int)param_2 + 9) == '\x01' && (pbVar5[1] == 1)) &&
          (in_EAX = (uint)bVar1,
          *(short *)(param_1 + uVar7 * 8 + (pbVar5[*pbVar5 + 4] >> 3) + 4) == param_2[in_EAX]))))
      break;
      uVar6 = uVar6 + 1;
      pbVar5 = pbVar5 + 8;
      if (uVar7 <= uVar6) {
        return in_EAX & 0xffffff00;
      }
    }
    pbVar5[1] = 0;
    *pbVar5 = 0;
  }
  return in_EAX & 0xffffff00;
}

