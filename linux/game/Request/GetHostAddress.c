// Request::GetHostAddress(char const*)  Linux 0x10764e0

/* Request::GetHostAddress(char const*) */

undefined4 Request::GetHostAddress(char *param_1)

{
  hostent *phVar1;
  
  phVar1 = gethostbyname(param_1);
  if (phVar1 == (hostent *)0x0) {
    return 0;
  }
  return *(undefined4 *)*phVar1->h_addr_list;
}

