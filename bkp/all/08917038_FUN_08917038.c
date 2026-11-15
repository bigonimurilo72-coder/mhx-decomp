// FUN_08917038 @ 08917038 (size 208)

void FUN_08917038(int param_1,int param_2)

{
  int iVar1;
  
  if (*(char *)(param_1 + 0x21b) == '\0') {
    *(undefined1 *)(param_1 + 0x219) = 1;
    iVar1 = param_1 + param_2 * 4;
    *(char *)(param_1 + 0x21a) = (char)param_2;
    FUN_0892056c(*(undefined4 *)(param_1 + 0x224),*(undefined4 *)(iVar1 + 0x22c),
                 *(undefined4 *)(iVar1 + 0x42c));
    FUN_08920654(*(undefined4 *)(param_1 + 0x224));
  }
  if (*(char *)(param_1 + 0x6b8) == '\0') {
    if (DAT_08a27850 == '\x05') {
      FUN_089168d0(param_1,(int)(short)(int)((float)(int)*(short *)(param_1 + 0x204) * 0.5));
    }
    else {
      FUN_089168a0(param_1);
    }
  }
  else {
    FUN_089168d0(param_1,(int)*(short *)(param_1 + 0x6b6));
  }
  return;
}

