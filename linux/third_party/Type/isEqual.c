// hkTypeManager::Type::_isEqual(hkTypeManager::Type const*, hkTypeManager::Type const*)  Linux 0x1369850

/* hkTypeManager::Type::_isEqual(hkTypeManager::Type const*, hkTypeManager::Type const*) */

uint __thiscall hkTypeManager::Type::_isEqual(Type *this,Type *param_1,Type *param_2)

{
  uint uVar1;
  int iVar2;
  undefined8 in_RAX;
  char *pcVar3;
  char *pcVar4;
  undefined4 uVar5;
  Type *pTVar6;
  undefined1 auVar7 [12];
  undefined1 auVar8 [12];
  
  uVar5 = SUB84(param_2,0);
  do {
    auVar8._8_4_ = uVar5;
    auVar8._0_8_ = in_RAX;
joined_r0x0136985d:
    pTVar6 = this;
    if (param_1 == (Type *)0x0) {
LAB_013698f8:
      return (uint)CONCAT71(auVar8._1_7_,param_1 == (Type *)0x0) &
             CONCAT31(auVar8._9_3_,pTVar6 == (Type *)0x0);
    }
    pTVar6 = (Type *)0x0;
    if (this == (Type *)0x0) goto LAB_013698f8;
    uVar1 = *(uint *)this;
    auVar7._4_4_ = 0;
    auVar7._0_4_ = uVar1;
    auVar7._8_4_ = auVar8._8_4_;
    if (uVar1 != *(uint *)param_1) {
      return 0;
    }
    if (uVar1 != 6) {
      if (uVar1 != 9) goto LAB_0136986d;
      iVar2 = getTupleSize(this);
      auVar8 = getTupleSize(param_1);
      if (iVar2 != auVar8._0_4_) {
        return 0;
      }
      param_1 = *(Type **)(param_1 + 8);
      this = *(Type **)(this + 8);
      goto joined_r0x0136985d;
    }
    pcVar3 = (char *)getTypeName(this);
    pcVar4 = (char *)getTypeName(param_1);
    if ((pcVar4 == (char *)0x0) || (pcVar3 == (char *)0x0)) {
      return 1;
    }
    auVar7 = hkString::strCmp(pcVar3,pcVar4);
    if (auVar7._0_4_ != 0) {
      return 0;
    }
LAB_0136986d:
    uVar5 = auVar7._8_4_;
    in_RAX = auVar7._0_8_;
    param_1 = *(Type **)(param_1 + 8);
    this = *(Type **)(this + 8);
  } while( true );
}

