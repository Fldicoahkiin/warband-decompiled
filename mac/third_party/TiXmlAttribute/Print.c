// TiXmlAttribute::Print(_IO_FILE*, int, TiXmlString*) const  macOS 0x1008f0230

/* WARNING: Removing unreachable block (ram,0x0001008f02ff) */
/* WARNING: Removing unreachable block (ram,0x0001008f0304) */

void FUN_1008f0230(long param_1,FILE *param_2)

{
  long *plVar1;
  char cVar2;
  long *plVar3;
  char *pcVar4;
  undefined8 *local_28;
  
  local_28 = &DAT_103886bc8;
  FUN_100a242ac(param_1 + 0x20);
  FUN_100a242ac((long *)(param_1 + 0x28),&local_28);
  plVar1 = *(long **)(param_1 + 0x28);
  if ((*plVar1 != 0) && (cVar2 = (char)plVar1[2], cVar2 != '\0')) {
    plVar3 = plVar1 + 2;
    do {
      if (cVar2 == '\"') {
        if ((long)plVar3 - (long)(plVar1 + 2) != -1) {
          if (param_2 == (FILE *)0x0) goto LAB_1008f02e3;
          pcVar4 = "%s=\'%s\'";
          goto LAB_1008f02d9;
        }
        break;
      }
      cVar2 = *(char *)((long)plVar3 + 1);
      plVar3 = (long *)((long)plVar3 + 1);
    } while (cVar2 != '\0');
  }
  if (param_2 != (FILE *)0x0) {
    pcVar4 = "%s=\"%s\"";
LAB_1008f02d9:
    _fprintf(param_2,pcVar4,&DAT_103886bd8,local_28 + 2);
  }
LAB_1008f02e3:
  if ((local_28 != &DAT_103886bc8) && (local_28 != (undefined8 *)0x0)) {
    operator_delete__(local_28);
  }
  return;
}

