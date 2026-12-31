// TiXmlBase::StringEqual(char const*, char const*, bool, TiXmlEncoding)  Windows 0x469c30

undefined4 FUN_00469c30(char *param_1,char *param_2,char param_3,int param_4)

{
  int _C;
  int _C_00;
  
  if (param_1 == (char *)0x0) {
    __wassert(L"p",L"..\\..\\programs\\tinyxml\\tinyxmlparser.cpp",0x21d);
  }
  if (param_2 == (char *)0x0) {
    __wassert(L"tag",L"..\\..\\programs\\tinyxml\\tinyxmlparser.cpp",0x21e);
  }
  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
    __wassert(L"0",L"..\\..\\programs\\tinyxml\\tinyxmlparser.cpp",0x221);
    return 0;
  }
  if (param_3 == '\0') {
    do {
      if (*param_2 == '\0') {
        return 1;
      }
      if (*param_1 != *param_2) break;
      param_1 = param_1 + 1;
      param_2 = param_2 + 1;
    } while (*param_1 != '\0');
  }
  else {
    do {
      if (*param_2 == '\0') {
        return 1;
      }
      _C = (int)*param_1;
      if ((param_4 != 1) || (_C < 0x80)) {
        _C = _tolower(_C);
      }
      _C_00 = (int)*param_2;
      if ((param_4 != 1) || (_C_00 < 0x80)) {
        _C_00 = _tolower(_C_00);
      }
      if (_C != _C_00) break;
      param_1 = param_1 + 1;
      param_2 = param_2 + 1;
    } while (*param_1 != '\0');
  }
  if (*param_2 == '\0') {
    return 1;
  }
  return 0;
}

