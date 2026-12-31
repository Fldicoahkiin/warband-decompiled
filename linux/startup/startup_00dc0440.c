// _INIT_416  Linux 0xdc0440

void _INIT_416(void)

{
  hkClass::hkClass((hkClass *)hkpConstraintCollisionFilterClass,"hkpConstraintCollisionFilter",
                   (hkClass *)hkpPairCollisionFilterClass,0x68,(hkClass **)0x0,1,(hkClassEnum *)0x0,
                   0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkpConstraintCollisionFilterTypeInfo = "hkpConstraintCollisionFilter";
  DAT_0487b028 = "!hkpConstraintCollisionFilter";
  DAT_0487b030 = FUN_0124b2e0;
  DAT_0487b038 = FUN_0124b2c0;
  DAT_0487b048 = 0x68;
  DAT_0487b040 = &PTR__hkpConstraintCollisionFilter_019cc8b0;
  return;
}

