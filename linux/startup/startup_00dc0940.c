// _INIT_421  Linux 0xdc0940

void _INIT_421(void)

{
  hkClass::hkClass((hkClass *)hkpEntitySmallArraySerializeOverrideTypeClass,
                   "hkpEntitySmallArraySerializeOverrideType",(hkClass *)0x0,0x10,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_data_0142633c_8_01965aa0,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkpEntitySmallArraySerializeOverrideTypeTypeInfo = "hkpEntitySmallArraySerializeOverrideType";
  DAT_0487b568 = "!hkpEntity::SmallArraySerializeOverrideType";
  DAT_0487b578 = FUN_01256740;
  DAT_0487b570 = 0;
  DAT_0487b580 = 0;
  DAT_0487b588 = 0x10;
  hkClass::hkClass((hkClass *)hkpEntitySpuCollisionCallbackClass,"hkpEntitySpuCollisionCallback",
                   (hkClass *)0x0,0x10,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_DAT_01965b20,4,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkpEntitySpuCollisionCallbackTypeInfo = "hkpEntitySpuCollisionCallback";
  DAT_0487b4c8 = "!hkpEntity::SpuCollisionCallback";
  DAT_0487b4d0 = FUN_01256750;
  DAT_0487b4d8 = FUN_01256760;
  DAT_0487b4e0 = 0;
  DAT_0487b4e8 = 0x10;
  hkClass::hkClass((hkClass *)hkpEntityExtendedListenersClass,"hkpEntityExtendedListeners",
                   (hkClass *)0x0,0x20,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_activationListeners_019c9380,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkpEntityExtendedListenersTypeInfo = "hkpEntityExtendedListeners";
  DAT_0487b428 = "!hkpEntity::ExtendedListeners";
  DAT_0487b438 = FUN_01256790;
  DAT_0487b430 = 0;
  DAT_0487b440 = 0;
  DAT_0487b448 = 0x20;
  hkClass::hkClass((hkClass *)hkpEntityClass,"hkpEntity",(hkClass *)hkpWorldObjectClass,0x2d0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_SpuCollisionCallbackEventFilter_01965a60,
                   1,(hkClassMember *)&hkpEntity::Members,0x16,&DAT_014e8da0,
                   (hkCustomAttributes *)0x0,0,3);
  DAT_0487b3a0 = FUN_00dc08f0();
  hkpEntityTypeInfo = "hkpEntity";
  DAT_0487b388 = "!hkpEntity";
  DAT_0487b390 = FUN_01256780;
  DAT_0487b398 = FUN_01256770;
  DAT_0487b3a8 = 0x2d0;
  return;
}

