// rglManifold_body::operator=(rglManifold_body const&)  Linux 0xe46e60

/* rglManifold_body::TEMPNAMEPLACEHOLDERVALUE(rglManifold_body const&) */

void __thiscall rglManifold_body::operator=(rglManifold_body *this,rglManifold_body *param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar1;
  undefined8 in_XMM1_Qa;
  
  std::vector<rglVec3,std::allocator<rglVec3>>::operator=
            ((vector<rglVec3,std::allocator<rglVec3>> *)(this + 0x50),(vector *)(param_1 + 0x50));
  std::vector<rglBm_face,std::allocator<rglBm_face>>::operator=
            ((vector<rglBm_face,std::allocator<rglBm_face>> *)(this + 0x80),
             (vector *)(param_1 + 0x80));
  *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  UNRECOVERED_JUMPTABLE = *(code **)(*(long *)this + 0x78);
  if (UNRECOVERED_JUMPTABLE == rglBody_part::refresh_min_max) {
    uVar1 = (**(code **)(*(long *)this + 0x68))();
    *(undefined8 *)(this + 0x30) = uVar1;
    *(undefined8 *)(this + 0x38) = in_XMM1_Qa;
    uVar1 = (**(code **)(*(long *)this + 0x70))(this);
    *(undefined8 *)(this + 0x40) = uVar1;
    *(undefined8 *)(this + 0x48) = in_XMM1_Qa;
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00e46ed6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(this);
  return;
}

