// FUN_0898c6c4 @ 0898c6c4 (size 68)

char * FUN_0898c6c4(char *param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  
  cVar1 = *param_2;
  pcVar2 = param_1;
  *param_1 = cVar1;
  while (cVar1 != '\0') {
    param_2 = param_2 + 1;
    param_1 = param_1 + 1;
    cVar1 = *param_2;
    *param_1 = cVar1;
  }
  return pcVar2;
}

