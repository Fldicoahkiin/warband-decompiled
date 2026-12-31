// FUN_1009df1be  macOS 0x1009df1be

void FUN_1009df1be(long param_1)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  void *pvVar5;
  
  *(undefined4 *)(param_1 + 0x7bc) = 0;
  *(undefined8 *)(param_1 + 0x7c0) = 0xfffffffffffe7960;
  *(undefined8 *)(param_1 + 0x7c8) = 0xfffffffffffe7960;
  *(undefined8 *)(param_1 + 2000) = 0xfffffffffffe7960;
  *(undefined8 *)(param_1 + 0x7d8) = 0xfffffffffffe7960;
  *(undefined8 *)(param_1 + 0x7e0) = 0xfffffffffffe7960;
  *(undefined8 *)(param_1 + 0x7e8) = 0xfffffffffffe7960;
  *(undefined8 *)(param_1 + 0x7f0) = 0xfffffffffffe7960;
  *(undefined8 *)(param_1 + 0x7f8) = 0xfffffffffffe7960;
  *(undefined8 *)(param_1 + 0x800) = 0;
  *(undefined4 *)(param_1 + 0x808) = 100;
  *(undefined8 *)(param_1 + 0x8b0) = *(undefined8 *)(param_1 + 0x8a8);
  lVar3 = *(long *)(param_1 + 0x82a8);
  lVar4 = *(long *)(param_1 + 0x82b0);
  while (lVar4 != lVar3) {
    puVar1 = (undefined8 *)(lVar4 + -0x90);
    lVar2 = lVar4 + -0x98;
    pvVar5 = (void *)(lVar4 + -0x80);
    lVar4 = lVar2;
    if (pvVar5 != (void *)*puVar1) {
      _free((void *)*puVar1);
    }
  }
  *(long *)(param_1 + 0x82b0) = lVar3;
  *(undefined4 *)(param_1 + 0x82c0) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x7f68) = 0x3fa66666;
  return;
}

