// __ZNSt6vectorI9rglStringSaIS0_EE13_M_insert_auxIIRKS0_EEEvN9__gnu_cxx17__normal_iteratorIPS0_S2_EEDpOT_  Linux 0xde3e00

/* void std::vector<rglString, std::allocator<rglString> >::_M_insert_aux<rglString
   const&>(__gnu_cxx::__normal_iterator<rglString*, std::vector<rglString, std::allocator<rglString>
   > >, rglString const&) */

void __thiscall
std::vector<rglString,std::allocator<rglString>>::_M_insert_aux<rglString_const&>
          (vector<rglString,std::allocator<rglString>> *this,rglString *param_2,rglString *param_3)

{
  rglString *prVar1;
  rglString *prVar2;
  rglString *prVar3;
  long lVar4;
  rglString *prVar5;
  long lVar6;
  ulong uVar7;
  rglString *prVar8;
  ulong uVar9;
  long in_FS_OFFSET;
  rglString arStack_d8 [152];
  long local_40;
  
  prVar3 = *(rglString **)(this + 8);
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (prVar3 != *(rglString **)(this + 0x10)) {
    lVar4 = 0;
    if (prVar3 != (rglString *)0x0) {
      rglString::rglString(prVar3,prVar3 + -0x98);
      lVar4 = *(long *)(this + 8);
    }
    prVar2 = (rglString *)(lVar4 + -0x98);
    *(long *)(this + 8) = lVar4 + 0x98;
    prVar8 = prVar2 + -((long)prVar2 - (long)param_2);
    prVar3 = prVar2;
    if (0 < ((long)prVar2 - (long)param_2 >> 3) * -0x79435e50d79435e5) {
      while( true ) {
        prVar2 = prVar2 + -0x98;
        rglString::operator=(prVar3,prVar2);
        if (prVar2 == prVar8) break;
        prVar3 = prVar3 + -0x98;
      }
    }
    rglString::rglString(arStack_d8,param_3);
                    /* try { // try from 00de3ebf to 00de3ec3 has its CatchHandler @ 00de3fe5 */
    rglString::operator=(param_2,arStack_d8);
    rglString::~rglString(arStack_d8);
    goto LAB_00de3ecc;
  }
  lVar4 = *(long *)this;
  lVar6 = (long)prVar3 - lVar4 >> 3;
  uVar7 = lVar6 * -0x79435e50d79435e5;
  if (uVar7 == 0) {
    uVar9 = 1;
    lVar4 = (long)param_2 - lVar4;
LAB_00de3f22:
    uVar7 = uVar9 * 0x98;
LAB_00de3f2e:
    prVar3 = ::operator_new(uVar7);
  }
  else {
    uVar9 = lVar6 * 0xd79435e50d79436;
    if ((uVar9 < uVar7) || (0x1af286bca1af286 < uVar9)) {
      uVar7 = 0xffffffffffffff90;
      uVar9 = 0x1af286bca1af286;
      lVar4 = (long)param_2 - lVar4;
      goto LAB_00de3f2e;
    }
    lVar4 = (long)param_2 - lVar4;
    if (uVar9 != 0) goto LAB_00de3f22;
    prVar3 = (rglString *)0x0;
  }
  if (prVar3 + lVar4 != (rglString *)0x0) {
                    /* try { // try from 00de3f41 to 00de3f45 has its CatchHandler @ 00de4076 */
    rglString::rglString(prVar3 + lVar4,param_3);
  }
                    /* try { // try from 00de3f4f to 00de3f53 has its CatchHandler @ 00de4022 */
  prVar2 = __uninitialized_copy<false>::__uninit_copy<rglString*,rglString*>
                     (*(rglString **)this,param_2,prVar3);
                    /* try { // try from 00de3f65 to 00de3f69 has its CatchHandler @ 00de4020 */
  prVar1 = __uninitialized_copy<false>::__uninit_copy<rglString*,rglString*>
                     (param_2,*(rglString **)(this + 8),prVar2 + 0x98);
  prVar2 = *(rglString **)(this + 8);
  prVar8 = *(rglString **)this;
  if (prVar2 != *(rglString **)this) {
    do {
      prVar5 = prVar8 + 0x98;
      rglString::~rglString(prVar8);
      prVar8 = prVar5;
    } while (prVar2 != prVar5);
    prVar2 = *(rglString **)this;
  }
  if (prVar2 != (rglString *)0x0) {
    ::operator_delete(prVar2);
  }
  *(rglString **)this = prVar3;
  *(rglString **)(this + 8) = prVar1;
  *(rglString **)(this + 0x10) = prVar3 + uVar9 * 0x98;
LAB_00de3ecc:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

