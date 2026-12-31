// non-virtual thunk to hkpCollisionFilterList::isCollisionEnabled(hkpCollisionInput const&, hkpCdBody const&, hkpCdBody const&, hkpShapeContainer const&, unsigned int) const  Linux 0x122a210

/* non-virtual thunk to hkpCollisionFilterList::isCollisionEnabled(hkpCollisionInput const&,
   hkpCdBody const&, hkpCdBody const&, hkpShapeContainer const&, unsigned int) const */

void __thiscall
hkpCollisionFilterList::isCollisionEnabled
          (hkpCollisionFilterList *this,hkpCollisionInput *param_1,hkpCdBody *param_2,
          hkpCdBody *param_3,hkpShapeContainer *param_4,uint param_5)

{
  isCollisionEnabled(this + -0x18,param_1,param_2,param_3,param_4,param_5);
  return;
}

