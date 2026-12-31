// rglHyperlink_text_widget::update_text()  macOS 0x100966ab6

float FUN_100966ab6(long *param_1)

{
  void *pvVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  float fVar5;
  uint uVar6;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  
  lVar3 = param_1[0x3f];
  if (lVar3 == 0) {
    pvVar1 = operator_new(0x3d0);
    FUN_1008d6e5c(pvVar1);
    uVar2 = FUN_1008d719a(&DAT_10384ba20);
    *(undefined8 *)((long)pvVar1 + 0x150) = uVar2;
    (**(code **)(*param_1 + 0x120))(param_1,6,pvVar1);
    lVar3 = param_1[0x3f];
  }
  lVar4 = param_1[0x45];
  FUN_1008d7392(lVar3);
  if (lVar4 == 0) {
    lVar3 = param_1[0x3f];
    uVar6 = *(uint *)((long)param_1 + 0x2dc);
    fVar5 = *(float *)(param_1 + 0x72);
    lVar4 = DAT_1014a4040;
  }
  else {
    lVar3 = param_1[0x3f];
    uVar6 = *(uint *)((long)param_1 + 0x2dc);
    fVar5 = *(float *)(param_1 + 0x72);
    lVar4 = param_1[0x45];
  }
  local_34 = 0xff000000;
  local_38 = 0xffff0000;
  local_3c = 0xff0000ff;
  fVar5 = FUN_100966d2c(lVar4,param_1 + 0x46,(float *)((long)param_1 + 0x2cc),
                        (float *)(param_1 + 0x5a),lVar3,&local_34,&local_3c,&local_38,
                        (float *)(param_1 + 0x59),(float *)((long)param_1 + 0x1b4),uVar6,fVar5,
                        param_1 + 99,param_1 + 0x66,param_1 + 0x6f,param_1 + 0x69,param_1 + 0x6c);
  local_34 = 0xffffffff;
  (**(code **)(*param_1 + 0x180))(param_1);
  return fVar5;
}

