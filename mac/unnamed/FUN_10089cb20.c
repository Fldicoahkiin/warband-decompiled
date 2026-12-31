// FUN_10089cb20  macOS 0x10089cb20

void FUN_10089cb20(long param_1,ushort *param_2,int param_3,float *param_4)

{
  undefined8 *puVar1;
  float fVar2;
  undefined8 uVar3;
  
  if (0 < param_3) {
    do {
      param_3 = param_3 + -1;
      puVar1 = (undefined8 *)
               ((long)*(int *)((long)&PTR___mh_execute_header_1012c1640 + (ulong)*param_2 * 4) *
                0x10 + param_1 + 0x20);
      uVar3 = puVar1[1];
      *(undefined8 *)param_4 = *puVar1;
      *(undefined8 *)(param_4 + 2) = uVar3;
      fVar2 = *(float *)(&DAT_1012c1660 + (ulong)*param_2 * 4);
      *param_4 = *(float *)(param_1 + 0x50) * fVar2 + *param_4;
      param_4[1] = *(float *)(param_1 + 0x54) * fVar2 + param_4[1];
      param_4[2] = *(float *)(param_1 + 0x58) * fVar2 + param_4[2];
      param_4[3] = fVar2 * *(float *)(param_1 + 0x5c) + param_4[3];
      param_4[3] = (float)(*param_2 | 0x3f000000);
      param_2 = param_2 + 1;
      param_4 = param_4 + 4;
    } while (0 < param_3);
  }
  return;
}

