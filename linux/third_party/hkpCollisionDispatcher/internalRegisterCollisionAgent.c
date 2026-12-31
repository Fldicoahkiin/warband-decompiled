// hkpCollisionDispatcher::internalRegisterCollisionAgent(unsigned char (*) [35], int, hkcdShapeType::ShapeTypeEnum, hkcdShapeType::ShapeTypeEnum, hkcdShapeType::ShapeTypeEnum, hkcdShapeType::ShapeTypeEnum, hkpCollisionDispatcher::DebugEntry (*) [35][35], int)  Linux 0x11fe100

/* hkpCollisionDispatcher::internalRegisterCollisionAgent(unsigned char (*) [35], int,
   hkcdShapeType::ShapeTypeEnum, hkcdShapeType::ShapeTypeEnum, hkcdShapeType::ShapeTypeEnum,
   hkcdShapeType::ShapeTypeEnum, hkpCollisionDispatcher::DebugEntry (*) [35][35], int) */

void __thiscall
hkpCollisionDispatcher::internalRegisterCollisionAgent
          (hkpCollisionDispatcher *this,long param_1,undefined4 param_2,uint param_4,uint param_5,
          undefined4 param_6,undefined4 param_7,long param_8,int param_9)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  char *param5;
  char *param6;
  char *param3;
  char *param4;
  undefined8 *puVar6;
  uint uVar7;
  char *pcVar8;
  uint uVar9;
  long lVar10;
  uint uVar11;
  long in_FS_OFFSET;
  undefined1 uVar12;
  undefined4 uVar13;
  uint local_488;
  uint local_464;
  uint local_460;
  uint local_45c;
  char local_448 [1032];
  long local_40;
  
  lVar10 = 0;
  this[0x2920] = (hkpCollisionDispatcher)0x1;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (0 < *(int *)(this + 0x2930)) {
    do {
      while( true ) {
        puVar1 = (undefined4 *)(*(long *)(this + 0x2928) + lVar10 * 8);
        iVar4 = (int)lVar10;
        if (puVar1[1] != param_4) break;
        internalRegisterCollisionAgent
                  (this,param_1,param_2,*puVar1,param_5,param_6,param_7,param_8,param_9 + 1);
        if (param_5 != puVar1[1]) goto LAB_011fe195;
LAB_011fe1fd:
        internalRegisterCollisionAgent
                  (this,param_1,param_2,param_4,*puVar1,param_6,param_7,param_8,param_9 + 1);
        lVar10 = lVar10 + 1;
        if (*(int *)(this + 0x2930) <= iVar4 + 1) goto LAB_011fe25d;
      }
      if (param_5 == puVar1[1]) goto LAB_011fe1fd;
LAB_011fe195:
      lVar10 = lVar10 + 1;
    } while (iVar4 + 1 < *(int *)(this + 0x2930));
  }
LAB_011fe25d:
  if (param_4 == 0xffffffff) {
    param_9 = param_9 + 1;
    local_45c = 0x23;
    local_464 = 0;
  }
  else {
    local_45c = param_4 + 1;
    local_464 = param_4;
  }
  if (param_5 == 0xffffffff) {
    param_9 = param_9 + 1;
    local_488 = 0x23;
    local_460 = 0;
  }
  else {
    local_488 = param_5 + 1;
    local_460 = param_5;
  }
  if ((int)local_464 < (int)local_45c) {
    uVar12 = (undefined1)param_2;
    uVar13 = CONCAT22(CONCAT11(uVar12,uVar12),CONCAT11(uVar12,uVar12));
    param_1 = param_1 + (long)(int)local_464 * 0x23;
    uVar2 = local_488 + 1 + ~local_460;
    uVar3 = local_488 + 1 + ~local_460;
    do {
      if ((int)local_460 < (int)local_488) {
        if (param_8 == 0) {
          uVar9 = -(local_460 + (int)param_1) & 0xf;
          if (uVar3 < uVar9) {
            uVar9 = uVar3;
          }
          if (uVar2 < 0x13) {
            uVar9 = uVar2;
          }
          uVar5 = local_460;
          if (uVar9 != 0) {
            do {
              lVar10 = (long)(int)uVar5;
              uVar5 = uVar5 + 1;
              *(undefined1 *)(param_1 + lVar10) = uVar12;
            } while (uVar5 - local_460 < uVar9);
            if (uVar3 == uVar9) goto LAB_011fe403;
          }
          uVar11 = uVar3 - uVar9 >> 4;
          if (uVar11 != 0) {
            uVar7 = 0;
            puVar6 = (undefined8 *)((long)(int)local_460 + (ulong)uVar9 + param_1);
            do {
              uVar7 = uVar7 + 1;
              *puVar6 = CONCAT44(uVar13,uVar13);
              puVar6[1] = CONCAT44(uVar13,uVar13);
              puVar6 = puVar6 + 2;
            } while (uVar7 < uVar11);
            uVar5 = uVar5 + uVar11 * 0x10;
            if (uVar3 - uVar9 == uVar11 * 0x10) goto LAB_011fe403;
          }
          do {
            lVar10 = (long)(int)uVar5;
            uVar5 = uVar5 + 1;
            *(undefined1 *)(param_1 + lVar10) = uVar12;
          } while ((int)uVar5 < (int)local_488);
        }
        else {
          uVar9 = local_460;
          do {
            *(undefined1 *)(param_1 + (int)uVar9) = uVar12;
            pcVar8 = (char *)((long)(int)uVar9 * 3 + (long)(int)local_464 * 0x69 + param_8);
            if ((this[0x2923] != (hkpCollisionDispatcher)0x0) && (pcVar8[2] < param_9)) {
              param5 = (char *)hkGetShapeTypeName((int)*pcVar8);
              param6 = (char *)hkGetShapeTypeName((int)pcVar8[1]);
              param3 = (char *)hkGetShapeTypeName(param_4);
              param4 = (char *)hkGetShapeTypeName(param_5);
              hkString::snprintf(local_448,1000,
                                 "Agent handling types <%s-%s> would override more specialized agent <%s-%s>\nMaybe the order of registering your collision agent is wrong, make sure you register your alternate type agents first"
                                 ,param3,param4,param5,param6);
            }
            uVar9 = uVar9 + 1;
            pcVar8[2] = (char)param_9;
            *pcVar8 = (char)param_6;
            pcVar8[1] = (char)param_7;
          } while (uVar9 != local_488);
        }
      }
LAB_011fe403:
      local_464 = local_464 + 1;
      param_1 = param_1 + 0x23;
    } while (local_464 != local_45c);
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

