// Agent::process_ai_path(bool const&)  Linux 0x1091de0

/* Agent::process_ai_path(bool const&) */

void Agent::process_ai_path(bool *param_1)

{
  if ((*(int *)(param_1 + 0x8b58) == 0) || ((param_1[0x8b6c] & 3U) == 0)) {
    return;
  }
  FUN_01091900();
  return;
}

