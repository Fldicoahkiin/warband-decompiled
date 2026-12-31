// hkDataArrayNative::setSize(int)  macOS 0x10085be90

void FUN_10085be90(long *param_1,int param_2)

{
  int iVar1;
  long lVar2;
  
  iVar1 = (**(code **)(*param_1 + 0x30))();
  if (iVar1 != param_2) {
    lVar2 = FUN_1007f5330(*(undefined8 *)(param_1[2] + 0x20),param_1[9],(int)param_1[5],param_1[6],
                          param_2);
    param_1[3] = lVar2;
  }
  return;
}

