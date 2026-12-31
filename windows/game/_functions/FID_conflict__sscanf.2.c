// FID_conflict:_sscanf  Windows 0x625b30

/* Library Function - Multiple Matches With Different Base Names
    _sscanf
    _sscanf_s
   
   Library: Visual Studio 2008 Release */

int __cdecl FID_conflict__sscanf(char *_Src,char *_Format,...)

{
  int iVar1;
  undefined1 uStack0000000c;
  
  iVar1 = vscan_fn(__input_s_l,_Format,0,&uStack0000000c);
  return iVar1;
}

