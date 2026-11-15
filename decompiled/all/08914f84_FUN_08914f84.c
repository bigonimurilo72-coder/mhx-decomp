// FUN_08914f84 @ 08914f84 (size 208)

undefined4 FUN_08914f84(int param_1,int param_2,char param_3)

{
  char *pcVar1;
  
  pcVar1 = (char *)(param_1 + param_2 * 0x98);
  if (*pcVar1 != '\0') {
    printf("ERROR: %d-pad is already used.\n",param_2);
    return 0;
  }
  *pcVar1 = '\x01';
  pcVar1[1] = (char)param_2;
  pcVar1[3] = '(';
  pcVar1[4] = 'P';
  pcVar1[2] = param_3;
  sceCtrlGetSamplingMode(pcVar1 + 8);
  FUN_08915d64(param_1,pcVar1);
  FUN_08915db0(param_1,param_2);
  return 1;
}

