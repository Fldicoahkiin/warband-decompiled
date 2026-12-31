// hkpCollisionDispatcher::registerAgent3(hkpCollisionDispatcher::Agent3Funcs&, hkcdShapeType::ShapeTypeEnum, hkcdShapeType::ShapeTypeEnum)  Linux 0x11fe560

/* hkpCollisionDispatcher::registerAgent3(hkpCollisionDispatcher::Agent3Funcs&,
   hkcdShapeType::ShapeTypeEnum, hkcdShapeType::ShapeTypeEnum) */

int __thiscall
hkpCollisionDispatcher::registerAgent3
          (hkpCollisionDispatcher *this,undefined8 *param_1,int param_3,int param_4)

{
  hkpCollisionDispatcher *phVar1;
  hkpCollisionDispatcher hVar2;
  hkpCollisionDispatcher hVar3;
  hkpCollisionDispatcher hVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined4 uVar16;
  hkpCollisionDispatcher hVar17;
  int iVar18;
  
  this[0x2921] = (hkpCollisionDispatcher)0x1;
  uVar5 = *param_1;
  hVar2 = *(hkpCollisionDispatcher *)(param_1 + 0xb);
  hVar3 = *(hkpCollisionDispatcher *)((long)param_1 + 0x59);
  uVar6 = param_1[1];
  uVar7 = param_1[2];
  uVar8 = param_1[3];
  uVar9 = param_1[4];
  uVar10 = param_1[5];
  uVar11 = param_1[6];
  uVar12 = param_1[7];
  uVar13 = param_1[8];
  uVar14 = param_1[9];
  uVar15 = param_1[10];
  hVar4 = *(hkpCollisionDispatcher *)((long)param_1 + 0x5a);
  if ((param_3 == param_4) || (hVar3 != (hkpCollisionDispatcher)0x0)) {
    iVar18 = *(int *)(this + 0x1648);
    uVar16 = 0;
    hVar17 = hVar4;
  }
  else {
    phVar1 = this + (long)*(int *)(this + 0x1648) * 0x60 + 0x1ff0;
    *(undefined8 *)phVar1 = uVar5;
    *(undefined8 *)(phVar1 + 8) = uVar6;
    phVar1[0x5a] = hVar4;
    phVar1[0x58] = hVar2;
    *(undefined8 *)(phVar1 + 0x10) = uVar7;
    *(undefined8 *)(phVar1 + 0x18) = uVar8;
    phVar1[0x59] = (hkpCollisionDispatcher)0x0;
    *(undefined4 *)(phVar1 + 0x5c) = 2;
    *(undefined8 *)(phVar1 + 0x20) = uVar9;
    *(undefined8 *)(phVar1 + 0x28) = uVar10;
    *(undefined8 *)(phVar1 + 0x30) = uVar11;
    *(undefined8 *)(phVar1 + 0x38) = uVar12;
    *(undefined8 *)(phVar1 + 0x40) = uVar13;
    *(undefined8 *)(phVar1 + 0x48) = uVar14;
    *(undefined8 *)(phVar1 + 0x50) = uVar15;
    internalRegisterCollisionAgent
              (this,this + 0x1650,*(undefined4 *)(this + 0x1648),param_4,param_3,param_4,param_3,
               *(undefined8 *)(this + 0x2948),0);
    if (hVar2 != (hkpCollisionDispatcher)0x0) {
      internalRegisterCollisionAgent
                (this,this + 0x1b20,*(undefined4 *)(this + 0x1648),param_4,param_3,param_4,param_3,
                 *(undefined8 *)(this + 0x2950),0);
    }
    uVar16 = 1;
    iVar18 = *(int *)(this + 0x1648) + 1;
    *(int *)(this + 0x1648) = iVar18;
    hVar17 = *(hkpCollisionDispatcher *)((long)param_1 + 0x5a);
  }
  if (hVar17 == (hkpCollisionDispatcher)0x0) {
    *(int *)(this + 0x1648) = iVar18 + 1;
    phVar1 = this + (long)iVar18 * 0x60 + 0x1ff0;
    *(undefined8 *)phVar1 = uVar5;
    phVar1[0x58] = hVar2;
    phVar1[0x59] = hVar3;
    phVar1[0x5a] = hVar4;
    *(undefined8 *)(phVar1 + 8) = uVar6;
    *(undefined4 *)(phVar1 + 0x5c) = uVar16;
    *(undefined8 *)(phVar1 + 0x10) = uVar7;
    *(undefined8 *)(phVar1 + 0x18) = uVar8;
    *(undefined8 *)(phVar1 + 0x20) = uVar9;
    *(undefined8 *)(phVar1 + 0x28) = uVar10;
    *(undefined8 *)(phVar1 + 0x30) = uVar11;
    *(undefined8 *)(phVar1 + 0x38) = uVar12;
    *(undefined8 *)(phVar1 + 0x40) = uVar13;
    *(undefined8 *)(phVar1 + 0x48) = uVar14;
    *(undefined8 *)(phVar1 + 0x50) = uVar15;
  }
  else {
    iVar18 = iVar18 + -1;
  }
  internalRegisterCollisionAgent
            (this,this + 0x1650,iVar18,param_3,param_4,param_3,param_4,
             *(undefined8 *)(this + 0x2948),0);
  if (hVar2 != (hkpCollisionDispatcher)0x0) {
    internalRegisterCollisionAgent
              (this,this + 0x1b20,iVar18,param_3,param_4,param_3,param_4,
               *(undefined8 *)(this + 0x2950),0);
  }
  return iVar18;
}

