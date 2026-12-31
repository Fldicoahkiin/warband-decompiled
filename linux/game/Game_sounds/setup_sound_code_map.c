// Game_sounds::setup_sound_code_map()  Linux 0x1028980

/* Game_sounds::setup_sound_code_map() */

void __thiscall Game_sounds::setup_sound_code_map(Game_sounds *this)

{
  char cVar1;
  long *plVar2;
  char *pcVar3;
  Game_sounds *pGVar4;
  long lVar5;
  int iVar6;
  undefined **local_48;
  
  pGVar4 = this + 0x10;
  pcVar3 = "snd_click";
  local_48 = &PTR_s_snd_gong_014358e8;
  do {
    iVar6 = 0;
    lVar5 = 0;
    if (0 < *(int *)this) {
      do {
        cVar1 = rglString::operator==((rglString *)(lVar5 + *(long *)(this + 8)),pcVar3);
        if (cVar1 != '\0') {
          *(int *)pGVar4 = iVar6;
          goto joined_r0x010289c5;
        }
        iVar6 = iVar6 + 1;
        lVar5 = lVar5 + 0x1a0;
      } while (iVar6 < *(int *)this);
    }
    plVar2 = (long *)rglIO_text_stream::operator<<
                               ((rglIO_text_stream *)&rgl_log,"WARNING: UNABLE TO MAP SOUND CODE: ")
    ;
    plVar2 = (long *)(**(code **)(*plVar2 + 0x20))(plVar2,pcVar3);
    (**(code **)(*plVar2 + 0x20))(plVar2,"\n");
    *(undefined4 *)pGVar4 = 0xffffffff;
joined_r0x010289c5:
    if (pGVar4 + 4 == this + 0x218) {
      return;
    }
    pGVar4 = pGVar4 + 4;
    pcVar3 = *local_48;
    local_48 = local_48 + 1;
  } while( true );
}

