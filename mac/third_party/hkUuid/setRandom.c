// hkUuid::setRandom()  macOS 0x1007f2d90

void FUN_1007f2d90(undefined4 *param_1)

{
  pthread_mutex_t *ppVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  long lVar6;
  uint local_3c;
  uint local_38;
  undefined4 local_34;
  
  lVar6 = DAT_103b87b48;
  ppVar1 = (pthread_mutex_t *)(DAT_103b87b48 + 0x20);
  _pthread_mutex_lock(ppVar1);
  lVar6 = lVar6 + 0x10;
  uVar2 = FUN_100811d70(lVar6);
  uVar3 = FUN_100811d70(lVar6);
  uVar4 = FUN_100811d70(lVar6);
  uVar5 = FUN_100811d70(lVar6);
  _pthread_mutex_unlock(ppVar1);
  local_34 = CONCAT13((char)uVar5,
                      CONCAT12((char)((uint)uVar5 >> 8),
                               CONCAT11((char)((uint)uVar5 >> 0x10),(char)((uint)uVar5 >> 0x18))));
  local_38 = CONCAT31(CONCAT12((char)uVar4,
                               CONCAT11((char)((uint)uVar4 >> 8),(char)((uint)uVar4 >> 0x10))),
                      (char)((uint)uVar4 >> 0x18)) & 0xffffff3f | 0x80;
  local_3c = CONCAT22((short)uVar3,(short)((uint)uVar3 >> 0x10)) & 0xfffffff | 0x40000000;
  *param_1 = uVar2;
  param_1[1] = local_3c;
  param_1[2] = local_38;
  param_1[3] = local_34;
  return;
}

