// rglOpenGL_effect::GetTechniqueByName(char const*)  macOS 0x1008f39dc

undefined4 FUN_1008f39dc(long param_1,char *param_2)

{
  size_t sVar1;
  void *pvVar2;
  long lVar3;
  undefined4 uVar4;
  ulong uVar5;
  undefined8 *local_60;
  undefined8 local_58;
  size_t sStack_50;
  void *local_48;
  undefined1 local_38 [8];
  
  local_58 = 0;
  sStack_50 = 0;
  local_48 = (void *)0x0;
  sVar1 = _strlen(param_2);
  if (0xffffffffffffffef < sVar1) {
                    /* WARNING: Subroutine does not return */
    std::__basic_string_common<true>::__throw_length_error();
  }
  if (sVar1 < 0x17) {
    pvVar2 = (void *)((long)&local_58 + 1);
    local_58 = CONCAT71(local_58._1_7_,(char)sVar1 * '\x02');
    if (sVar1 == 0) goto LAB_1008f3a66;
  }
  else {
    uVar5 = sVar1 + 0x10 & 0xfffffffffffffff0;
    pvVar2 = operator_new(uVar5);
    local_58 = uVar5 | 1;
    sStack_50 = sVar1;
    local_48 = pvVar2;
  }
  _memcpy(pvVar2,param_2,sVar1);
LAB_1008f3a66:
  *(undefined1 *)((long)pvVar2 + sVar1) = 0;
  lVar3 = FUN_1008f4176(param_1 + 0x38,&local_58);
  if (lVar3 == param_1 + 0x40) {
    uVar4 = 0;
  }
  else {
    local_60 = &local_58;
    lVar3 = FUN_1008f421e(param_1 + 0x38,&local_58,&DAT_100b4de8c,&local_60,local_38);
    uVar4 = *(undefined4 *)(lVar3 + 0x38);
  }
  if ((local_58 & 1) != 0) {
    operator_delete(local_48);
  }
  return uVar4;
}

