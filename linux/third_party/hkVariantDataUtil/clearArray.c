// hkVariantDataUtil::clearArray(hkTypeInfoRegistry const*, void*, hkClassMember::Type, hkClass const*)  Linux 0x1104250

/* hkVariantDataUtil::clearArray(hkTypeInfoRegistry const*, void*, hkClassMember::Type, hkClass
   const*) */

void hkVariantDataUtil::clearArray
               (undefined8 param_1,undefined8 *param_2,undefined4 param_3,undefined8 param_4)

{
  undefined4 uVar1;
  
  if (*(int *)(param_2 + 1) != 0) {
    uVar1 = calcElementSize(param_3,param_4);
    deleteArray(param_1,param_3,param_4,*param_2,*(undefined4 *)(param_2 + 1),uVar1);
    *(undefined4 *)(param_2 + 1) = 0;
  }
  return;
}

