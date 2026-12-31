// rglGraphics_context::initialize_Imp()  Linux 0xed53c0

/* rglGraphics_context::initialize_Imp() */

void __thiscall rglGraphics_context::initialize_Imp(rglGraphics_context *this)

{
  code *pcVar1;
  int iVar2;
  long *plVar3;
  long lVar4;
  undefined8 uVar5;
  long in_FS_OFFSET;
  bool bVar6;
  undefined1 local_78 [16];
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  bVar6 = rgl_config._188_4_ == 0;
  iVar2 = SDL_Init(0x7231);
  if (iVar2 < 0) {
    plVar3 = (long *)rglIO_text_stream::operator<<
                               ((rglIO_text_stream *)&rgl_log,"SDL initialization failed: ");
    pcVar1 = *(code **)(*plVar3 + 0x20);
    uVar5 = SDL_GetError();
    plVar3 = (long *)(*pcVar1)(plVar3,uVar5);
    (**(code **)(*plVar3 + 0x20))(plVar3," \n");
  }
  if ((int)rgl_config._244_4_ < 1) {
    if (rgl_config._188_4_ != 0) {
      rgl_config._244_4_ = 0x500;
      rgl_config._248_4_ = 0x2d0;
      goto LAB_00ed542a;
    }
    SDL_GetDisplayBounds(0,local_78);
    rgl_config._244_4_ = local_78._8_4_;
    rgl_config._248_4_ = local_78._12_4_;
  }
  if (rgl_config._188_4_ == 0) {
    SDL_GetDisplayBounds(0,local_78);
    rgl_config._244_4_ = local_78._8_4_;
    rgl_config._248_4_ = local_78._12_4_;
  }
LAB_00ed542a:
  main_window = SDL_CreateWindow("Mount&Blade Warband",0x2fff0000,0x2fff0000,rgl_config._244_4_,
                                 rgl_config._248_4_,(-(uint)bVar6 & 0x1001) + 6);
  SDL_GL_SetAttribute(0x15,2);
  SDL_GL_SetAttribute(0x11,2);
  SDL_GL_SetAttribute(0x12,1);
  SDL_GL_SetAttribute(5,1);
  SDL_GL_SetAttribute(6,0x18);
  if (0 < (int)rgl_config._256_4_) {
    SDL_GL_SetAttribute(0xd,1);
    SDL_GL_SetAttribute(0xe,rgl_config._256_4_);
  }
  if (rgl_config._268_4_ == 0) {
    SDL_GL_SetSwapInterval(0);
  }
  else {
    SDL_GL_SetSwapInterval(1);
  }
  main_context = SDL_GL_CreateContext(main_window);
  SDL_GL_MakeCurrent(main_window,main_context);
  glewExperimental = 1;
  iVar2 = glewInit();
  if (iVar2 != 0) {
    plVar3 = (long *)rglIO_text_stream::operator<<
                               ((rglIO_text_stream *)&rgl_log,"GLEW initialization failed: ");
    pcVar1 = *(code **)(*plVar3 + 0x58);
    lVar4 = glewGetErrorString(iVar2);
    local_78[0] = lVar4 != 0;
    plVar3 = (long *)(*pcVar1)(plVar3,local_78);
    (**(code **)(*plVar3 + 0x20))(plVar3,"\n");
  }
  local_68 = 0xbf800000;
  local_64 = 0x3f800000;
  local_60 = 0;
  local_5c = 0x3f800000;
  local_58 = 0x3f800000;
  local_54 = 0;
  local_50 = 0x3f800000;
  local_4c = 0xbf800000;
  local_48 = 0;
  local_44 = 0xbf800000;
  local_40 = 0xbf800000;
  local_3c = 0;
  (*__glewGenBuffers)(1,this + 0x108);
  (*__glewBindBuffer)(0x8892,*(undefined4 *)(this + 0x108));
  (*__glewBufferData)(0x8892,0x30,&local_68,0x88e4);
  (*__glewGenFramebuffers)(1,this + 0x100);
  (*__glewGenRenderbuffers)(1,this + 0x104);
  (*__glewBindRenderbuffer)(0x8d41,*(undefined4 *)(this + 0x104));
  (*__glewRenderbufferStorage)(0x8d41,0x81a6,rgl_config._244_4_,rgl_config._248_4_);
  (*__glewBindRenderbuffer)(0x8d41,0);
  lVar4 = *(long *)(in_FS_OFFSET + 0x28);
  *(undefined4 *)(this + 0xf8) = 0;
  if (local_30 != lVar4) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

