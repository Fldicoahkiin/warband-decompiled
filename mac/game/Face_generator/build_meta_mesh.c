// Face_generator::build_meta_mesh(bool, bool, rglMeta_mesh*&, rglMeta_mesh*&, rglMeta_mesh*&)  macOS 0x1009321a8

void FUN_1009321a8(undefined4 *param_1,char param_2,undefined1 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6)

{
  long lVar1;
  long lVar2;
  long lVar3;
  int *piVar4;
  long lVar5;
  long lVar6;
  
  lVar1 = *(long *)(param_1 + 6);
  lVar5 = (long)(int)param_1[2] * 0x478;
  param_1[(long)*(int *)(lVar1 + 0x168 + lVar5) + 0xc] = 0x3f800000;
  piVar4 = param_1 + 3;
  if (param_2 != '\0') {
    lVar2 = *(long *)(lVar1 + 0x428 + lVar5);
    lVar6 = (long)(int)param_1[5] * 0x150;
    lVar3 = *(long *)(lVar2 + 0xb0 + lVar6);
    piVar4 = (int *)(lVar3 + ((ulong)(long)*piVar4 %
                             (ulong)(*(long *)(lVar2 + 0xb8 + lVar6) - lVar3 >> 2)) * 4);
  }
  FUN_1009325a2(param_1[0x4c],param_1[0x4d],lVar1 + lVar5,param_4,param_5,param_6,param_1 + 0xd,
                param_1[1],*param_1,param_1[5],*piVar4,param_3);
  return;
}

