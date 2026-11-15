// FUN_089806b0 @ 089806b0 (size 52)

void FUN_089806b0(char *param_1,char param_2)

{
  char cVar1;
  
  cVar1 = *param_1;
  while ((cVar1 != '\0' && (param_1[1] != param_2))) {
    param_1 = param_1 + 0x1e8;
    cVar1 = *param_1;
  }
  return;
}

