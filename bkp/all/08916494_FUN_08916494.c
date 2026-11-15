// FUN_08916494 @ 08916494 (size 240)

void FUN_08916494(int param_1,char param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_1 + param_2 * 4;
  if ((int)param_2 <=
      (int)(char)(&DAT_089b574c)
                 [(uint)*(byte *)(param_1 + 0x217) * 0x80 + (uint)*(byte *)(param_1 + 0x216) * 8]) {
    if (*(char *)(param_1 + 0x6b8) != '\0') {
      FUN_089168d0(param_1,(int)*(short *)(param_1 + 0x6b6));
      iVar1 = *(int *)(iVar2 + 0x42c);
      goto LAB_08916560;
    }
    if (DAT_08a27850 == '\x05') {
      FUN_089168d0(param_1,(int)(short)(int)((float)(int)*(short *)(param_1 + 0x204) * 0.5));
      iVar1 = *(int *)(iVar2 + 0x42c);
      goto LAB_08916560;
    }
    FUN_089168a0(param_1);
  }
  iVar1 = *(int *)(iVar2 + 0x42c);
LAB_08916560:
  if (iVar1 != 0) {
    FUN_0891ff44(*(undefined4 *)(param_1 + 0x224),*(undefined4 *)(iVar2 + 0x22c),iVar1);
  }
  return;
}

