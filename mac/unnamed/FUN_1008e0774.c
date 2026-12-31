// FUN_1008e0774  macOS 0x1008e0774

void FUN_1008e0774(long *param_1,undefined8 *param_2)

{
  ulong uVar1;
  undefined8 uVar2;
  void *pvVar3;
  void *pvVar4;
  long lVar5;
  size_t sVar6;
  long lVar7;
  long lVar8;
  void *pvVar9;
  ulong uVar10;
  
  uVar10 = 0x555555555555555;
  lVar8 = param_1[1] - *param_1 >> 4;
  uVar1 = lVar8 * -0x5555555555555555 + 1;
  if (0x555555555555555 < uVar1) {
                    /* WARNING: Subroutine does not return */
    std::__vector_base_common<true>::__throw_length_error();
  }
  lVar5 = param_1[2] - *param_1 >> 4;
  if ((ulong)(lVar5 * -0x5555555555555555) < 0x2aaaaaaaaaaaaaa) {
    uVar10 = lVar5 * 0x5555555555555556;
    if (uVar10 < uVar1) {
      uVar10 = uVar1;
    }
    if (uVar10 == 0) {
      uVar10 = 0;
      pvVar4 = (void *)0x0;
      goto LAB_1008e0813;
    }
  }
  pvVar4 = operator_new(uVar10 * 0x30);
LAB_1008e0813:
  lVar8 = lVar8 * 0x10;
  lVar5 = (long)pvVar4 + lVar8 + 0x30;
  *(undefined8 *)(lVar5 + -8) = param_2[5];
  *(undefined8 *)(lVar5 + -0x10) = param_2[4];
  *(undefined8 *)(lVar5 + -0x18) = param_2[3];
  *(undefined8 *)(lVar5 + -0x20) = param_2[2];
  uVar2 = *param_2;
  *(undefined8 *)(lVar5 + -0x28) = param_2[1];
  *(undefined8 *)(lVar5 + -0x30) = uVar2;
  pvVar3 = (void *)*param_1;
  sVar6 = param_1[1] - (long)pvVar3;
  lVar7 = SUB168(SEXT816((long)sVar6) * SEXT816(-0x2aaaaaaaaaaaaaab),8);
  pvVar9 = (void *)((long)pvVar4 + ((lVar7 >> 3) - (lVar7 >> 0x3f)) * 0x30 + lVar8);
  if (0 < (long)sVar6) {
    _memcpy(pvVar9,pvVar3,sVar6);
  }
  *param_1 = (long)pvVar9;
  param_1[1] = lVar5;
  param_1[2] = (long)(uVar10 * 0x30 + (long)pvVar4);
  if (pvVar3 != (void *)0x0) {
    operator_delete(pvVar3);
  }
  return;
}

