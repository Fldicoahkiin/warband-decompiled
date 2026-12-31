// __ZNSt8_Rb_treeIPhSt4pairIKS0_iESt10_Select1stIS3_ESt4lessIS0_ESaIS3_EE22_M_emplace_hint_uniqueIIRKSt21piecewise_construct_tSt5tupleIIRS2_EESE_IIEEEEESt17_Rb_tree_iteratorIS3_ESt23_Rb_tree_const_iteratorIS3_EDpOT_  macOS 0x100aaef14

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_100aaef14(ulong param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  
  if (DAT_103886cb0 != (undefined8 *)0x0) {
    puVar3 = &DAT_103886cb0;
    puVar2 = DAT_103886cb0;
    do {
      if (param_1 < (ulong)puVar2[4]) {
        puVar1 = (undefined8 *)*puVar2;
        puVar3 = puVar2;
        if (puVar1 == (undefined8 *)0x0) goto LAB_100aaef63;
      }
      else {
        if (param_1 <= (ulong)puVar2[4]) goto LAB_100aaef66;
        puVar3 = puVar2 + 1;
        puVar1 = (undefined8 *)puVar2[1];
        if (puVar1 == (undefined8 *)0x0) goto LAB_100aaef66;
      }
      puVar2 = puVar1;
    } while( true );
  }
  puVar2 = &DAT_103886cb0;
LAB_100aaef63:
  puVar3 = puVar2;
LAB_100aaef66:
  puVar1 = (undefined8 *)*puVar3;
  if (puVar1 == (undefined8 *)0x0) {
    puVar1 = operator_new(0x30);
    puVar1[4] = *(undefined8 *)*param_2;
    *(undefined4 *)(puVar1 + 5) = 0;
    puVar1[1] = 0;
    *puVar1 = 0;
    puVar1[2] = puVar2;
    *puVar3 = puVar1;
    if ((long *)*DAT_103886ca8 == (long *)0x0) {
      puVar3 = puVar1;
    }
    else {
      puVar3 = (undefined8 *)*puVar3;
      DAT_103886ca8 = (long *)*DAT_103886ca8;
    }
    FUN_1008dfc03(DAT_103886cb0,puVar3);
    _DAT_103886cb8 = _DAT_103886cb8 + 1;
  }
  return puVar1;
}

