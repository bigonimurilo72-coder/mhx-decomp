// FUN_089805b8 @ 089805b8 (size 108)

undefined4 FUN_089805b8(char *param_1,char param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  
  cVar1 = *param_1;
  while (cVar1 != '\0') {
    param_1 = param_1 + 0x1e8;
    cVar1 = *param_1;
  }
  *param_1 = '\x01';
  param_1[1] = param_2;
  param_1[0x14] = '\0';
  param_1[0x15] = '\0';
  param_1[0x16] = '\0';
  param_1[0x17] = '\0';
  *(char **)(param_1 + 0x18) = param_1 + 4;
  FUN_0892296c(param_1 + 0x1c,param_3,param_4);
  return 0;
}

