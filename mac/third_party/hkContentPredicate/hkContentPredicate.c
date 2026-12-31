// hkContentPredicate::hkContentPredicate(hkEnum<hkContentPredicate::PredicateIdEnum, unsigned short>, char const*, bool (*)(hkVariant))  macOS 0x100842ee0

void FUN_100842ee0(undefined2 *param_1,undefined2 param_2,undefined8 param_3,undefined8 param_4)

{
  *param_1 = param_2;
  *(undefined8 *)(param_1 + 4) = param_3;
  *(undefined8 *)(param_1 + 8) = param_4;
  *(undefined2 **)(param_1 + 0xc) = DAT_103b8e7b0;
  DAT_103b8e7b0 = param_1;
  return;
}

