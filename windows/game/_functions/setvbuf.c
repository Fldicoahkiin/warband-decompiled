// _setvbuf  Windows 0x62af11

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _setvbuf
   
   Library: Visual Studio 2008 Release */

int __cdecl _setvbuf(FILE *_File,char *_Buf,int _Mode,size_t _Size)

{
  int *piVar1;
  uint uVar2;
  uint _Size_00;
  int local_20;
  
  local_20 = 0;
  if (_File == (FILE *)0x0) goto LAB_0062af30;
  if (_Mode == 4) {
LAB_0062af61:
    if ((_Mode == 0) || (_Mode == 0x40)) goto LAB_0062af6a;
  }
  else {
    if (_Mode != 0) {
      if (_Mode != 0x40) goto LAB_0062af30;
      goto LAB_0062af61;
    }
LAB_0062af6a:
    if (0x7ffffffd < _Size - 2) {
LAB_0062af30:
      piVar1 = __errno();
      *piVar1 = 0x16;
      __invalid_parameter(0,0,0,0,0);
      return -1;
    }
  }
  _Size_00 = _Size & 0xfffffffe;
  __lock_file(_File);
  __flush(_File);
  __freebuf(_File);
  _File->_flag = _File->_flag & 0xffffc2f3;
  if ((_Mode & 4U) == 0) {
    if (_Buf != (char *)0x0) {
      uVar2 = _File->_flag | 0x500;
      goto LAB_0062afe2;
    }
    _Buf = __malloc_crt(_Size_00);
    if ((int *)_Buf == (int *)0x0) {
      _DAT_02dabf9c = _DAT_02dabf9c + 1;
      local_20 = -1;
      goto LAB_0062aff0;
    }
    _File->_flag = _File->_flag | 0x408;
  }
  else {
    uVar2 = _File->_flag | 4;
    _Buf = (char *)&_File->_charbuf;
    _Size_00 = 2;
LAB_0062afe2:
    _File->_flag = uVar2;
  }
  _File->_bufsiz = _Size_00;
  _File->_base = _Buf;
  _File->_ptr = _Buf;
  _File->_cnt = 0;
LAB_0062aff0:
  FUN_0062b005();
  return local_20;
}

