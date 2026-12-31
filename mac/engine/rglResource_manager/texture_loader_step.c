// rglResource_manager::texture_loader_step()  macOS 0x100a5fa98

void FUN_100a5fa98(void)

{
  uint uVar1;
  undefined1 *puVar2;
  FILE *pFVar3;
  long lVar4;
  void *pvVar5;
  ulong uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined1 *puVar10;
  long lVar11;
  undefined1 *local_40;
  ulong local_38;
  
  uVar6 = DAT_10384c1a0 - DAT_10384c198 >> 3;
  iVar7 = (int)uVar6;
  iVar8 = iVar7;
  if ((DAT_1014b37d4 != 0) && (DAT_10384c164 == 0)) {
    iVar9 = 0x10 - (int)((ulong)((long)DAT_10384c1b8 - DAT_10384c1b0) >> 3);
    if (iVar9 < 0) {
      iVar8 = 0;
    }
    else {
      iVar8 = 0xf;
      if (iVar9 < 0x10) {
        iVar8 = iVar9;
      }
    }
  }
  if (iVar7 < iVar8) {
    iVar8 = iVar7;
  }
  local_38 = (ulong)(iVar7 - iVar8);
  if ((local_38 < uVar6) && (0 < DAT_10384c164)) {
    DAT_10384c164 = DAT_10384c164 + -1;
  }
  if (iVar7 - iVar8 <= iVar7 + -1) {
    lVar11 = (long)(iVar7 + -1);
    while( true ) {
      puVar2 = *(undefined1 **)(DAT_10384c198 + lVar11 * 8);
      puVar10 = *(undefined1 **)(puVar2 + 0x10);
      if (*(undefined1 **)(puVar2 + 0x10) == (undefined1 *)0x0) {
        puVar10 = puVar2 + 0x10;
      }
      local_40 = puVar2;
      pFVar3 = (FILE *)FUN_100923954(puVar10);
      *puVar2 = 0;
      if (pFVar3 == (FILE *)0x0) {
        puVar10 = puVar2 + 0x10;
        if (*(undefined1 **)(puVar2 + 0x10) != (undefined1 *)0x0) {
          puVar10 = *(undefined1 **)(puVar2 + 0x10);
        }
        FUN_100a66fbe("Couldn\'t load \"%s\"",puVar10);
        *(undefined8 *)(puVar2 + 0xa0) = 0;
        *(undefined4 *)(puVar2 + 0xa8) = 0;
      }
      else {
        _fseek(pFVar3,0,2);
        lVar4 = _ftell(pFVar3);
        *(int *)(puVar2 + 0xa8) = (int)lVar4;
        _fseek(pFVar3,0,0);
        *(undefined8 *)(puVar2 + 0xa0) = 0;
        uVar1 = *(uint *)(puVar2 + 0xa8);
        pvVar5 = operator_new__((ulong)(uVar1 + 1));
        *(void **)(puVar2 + 0xa0) = pvVar5;
        _fread(pvVar5,(ulong)uVar1,1,pFVar3);
        _fclose(pFVar3);
        *puVar2 = 1;
      }
      if (DAT_1014651f0 != 0) {
        FUN_100a64712(&DAT_103839750,1);
      }
      if (DAT_10384c1b8 == DAT_10384c1c0) {
        FUN_1009059b2(&DAT_10384c1b0,&local_40);
      }
      else {
        *DAT_10384c1b8 = local_40;
        DAT_10384c1b8 = DAT_10384c1b8 + 1;
      }
      if (DAT_1014651f0 != 0) {
        _SDL_AtomicAdd(&DAT_103839750,0xffffffff);
        _SDL_AtomicGet(&DAT_103839750);
        _pthread_mutex_unlock((pthread_mutex_t *)&DAT_103839758);
      }
      if (lVar11 <= (long)local_38) break;
      lVar11 = lVar11 + -1;
    }
  }
  FUN_100a5fcf4(&DAT_10384c198,local_38);
  return;
}

