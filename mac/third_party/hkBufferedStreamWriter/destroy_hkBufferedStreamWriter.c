// hkBufferedStreamWriter::~hkBufferedStreamWriter()  macOS 0x100815b00

void FUN_100815b00(undefined8 *param_1)

{
  int iVar1;
  uint uVar2;
  long *plVar3;
  undefined8 uVar4;
  char cVar5;
  int iVar6;
  void *pvVar7;
  int iVar8;
  uint uVar9;
  
  *param_1 = &PTR_thunk_FUN_100815b00_100dbe700;
  if (param_1[2] != 0) {
    iVar1 = *(int *)(param_1 + 4);
    iVar8 = 0;
    do {
      if (iVar1 <= iVar8) {
        *(undefined4 *)(param_1 + 4) = 0;
        break;
      }
      iVar6 = (**(code **)(*(long *)param_1[2] + 0x30))((long *)param_1[2],(long)iVar8 + param_1[3])
      ;
      iVar8 = iVar8 + iVar6;
    } while (iVar6 != 0);
    plVar3 = (long *)param_1[2];
    if ((plVar3 != (long *)0x0) && (0xffff < *(uint *)(plVar3 + 1))) {
      do {
        uVar2 = *(uint *)(plVar3 + 1);
        uVar9 = uVar2 + 0xffff & 0xffff;
        cVar5 = _OSAtomicCompareAndSwap32(uVar2,uVar2 & 0xffff0000 | uVar9,plVar3 + 1);
      } while (cVar5 == '\0');
      if (uVar9 == 0) {
        (**(code **)(*plVar3 + 0x20))(plVar3);
      }
    }
  }
  if (*(char *)(param_1 + 5) == '\0') {
    return;
  }
  uVar4 = param_1[3];
  pvVar7 = _pthread_getspecific(DAT_103b88b88);
  FUN_100806070(*(undefined8 *)((long)pvVar7 + 0x58),uVar4);
  return;
}

