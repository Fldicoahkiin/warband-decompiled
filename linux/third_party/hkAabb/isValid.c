// hkAabb::isValid() const  Linux 0x137f910

/* hkAabb::isValid() const */

bool hkAabb::isValid(void *result)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined4 in_EAX;
  uint uVar4;
  undefined4 in_ECX;
  uint uVar5;
  undefined4 in_EDX;
  uint uVar6;
  
  auVar1._4_4_ = -(uint)!NAN(*(float *)((long)result + 4));
  auVar1._0_4_ = -(uint)!NAN(*(float *)result);
  auVar1._8_4_ = -(uint)!NAN(*(float *)((long)result + 8));
  auVar1._12_4_ = -(uint)!NAN(*(float *)((long)result + 0xc));
  uVar5 = movmskps(in_ECX,auVar1);
  auVar2._4_4_ = -(uint)(*(float *)((long)result + 4) <= *(float *)((long)result + 0x14));
  auVar2._0_4_ = -(uint)(*(float *)result <= *(float *)((long)result + 0x10));
  auVar2._8_4_ = -(uint)(*(float *)((long)result + 8) <= *(float *)((long)result + 0x18));
  auVar2._12_4_ = -(uint)(*(float *)((long)result + 0xc) <= *(float *)((long)result + 0x1c));
  uVar6 = movmskps(in_EDX,auVar2);
  auVar3._4_4_ = -(uint)!NAN(*(float *)((long)result + 0x14));
  auVar3._0_4_ = -(uint)!NAN(*(float *)((long)result + 0x10));
  auVar3._8_4_ = -(uint)!NAN(*(float *)((long)result + 0x18));
  auVar3._12_4_ = -(uint)!NAN(*(float *)((long)result + 0x1c));
  uVar4 = movmskps(in_EAX,auVar3);
  if (((uVar4 & 7) == 7) && ((uVar5 & 7) == 7)) {
    return (uVar6 & 7) == 7;
  }
  return false;
}

