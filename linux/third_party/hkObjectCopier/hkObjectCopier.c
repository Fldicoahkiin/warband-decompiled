// hkObjectCopier::hkObjectCopier(hkStructureLayout const&, hkStructureLayout const&, hkFlags<hkObjectCopier::ObjectCopierFlagBits, unsigned int>)  Linux 0x1360fc0

/* hkObjectCopier::hkObjectCopier(hkStructureLayout const&, hkStructureLayout const&,
   hkFlags<hkObjectCopier::ObjectCopierFlagBits, unsigned int>) */

void __thiscall
hkObjectCopier::hkObjectCopier
          (hkObjectCopier *this,undefined4 *param_1,undefined4 *param_2,undefined4 param_4)

{
  undefined4 uVar1;
  
  *(undefined4 *)(this + 8) = 0xffff0001;
  *(undefined ***)this = &PTR__hkObjectCopier_019d83b0;
  *(undefined4 *)(this + 0xc) = *param_1;
  uVar1 = *param_2;
  *(undefined4 *)(this + 0x14) = param_4;
  *(undefined4 *)(this + 0x10) = uVar1;
  this[0x18] = (hkObjectCopier)(this[0xd] != SUB41((uint)uVar1 >> 8,0));
  return;
}

