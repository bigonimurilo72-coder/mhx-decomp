// FUN_08916694 @ 08916694 (size 136)

void FUN_08916694(int param_1,char param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_1 + param_2 * 4;
  if ((int)(char)(&DAT_089b574c)
                 [(uint)*(byte *)(param_1 + 0x217) * 0x80 + (uint)*(byte *)(param_1 + 0x216) * 8] <
      (int)param_2) {
    FUN_08920318(*(undefined4 *)(param_1 + 0x228),(int)*(short *)(param_1 + 0x20a));
  }
  iVar1 = *(int *)(iVar2 + 0x42c);
  if (iVar1 != 0) {
    FUN_0891ff44(*(undefined4 *)(param_1 + 0x228),*(undefined4 *)(iVar2 + 0x22c),iVar1);
  }
  return;
}

