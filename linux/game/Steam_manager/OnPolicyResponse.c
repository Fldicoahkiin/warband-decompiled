// Steam_manager::OnPolicyResponse(GSPolicyResponse_t*)  Linux 0xeb9d20

/* Steam_manager::OnPolicyResponse(GSPolicyResponse_t*) */

void Steam_manager::OnPolicyResponse(GSPolicyResponse_t *param_1)

{
  char cVar1;
  long *plVar2;
  
  plVar2 = (long *)SteamGameServer();
  cVar1 = (**(code **)(*plVar2 + 0x48))(plVar2);
  if (cVar1 == '\0') {
    rglIO_text_stream::operator<<
              ((rglIO_text_stream *)&rgl_log,
               "Server is not VAC Secure, disabling anti-cheat and disconnecting from Steam.\n");
    return;
  }
  rglIO_text_stream::operator<<((rglIO_text_stream *)&rgl_log,"Server is VAC Secure.\n");
  return;
}

