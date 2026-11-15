// FUN_08917108 @ 08917108 (size 128)

void FUN_08917108(int param_1,int param_2,char param_3)

{
  int iVar1;
  
  *(char *)(param_1 + 0x21a) = (char)param_2;
  FUN_08917220(param_1);
  if (param_3 == '\0') {
    iVar1 = param_1 + param_2 * 4;
    FUN_0892056c(*(undefined4 *)(param_1 + 0x224),*(undefined4 *)(iVar1 + 0x22c),
                 *(undefined4 *)(iVar1 + 0x42c));
  }
  else {
    *(undefined1 *)(param_1 + 0x219) = 2;
  }
  return;
}

