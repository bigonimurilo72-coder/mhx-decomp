// FUN_08808da0 @ 08808da0 (size 84)

void FUN_08808da0(int param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = (param_2 & 0x7f) * 4;
  *(undefined2 *)(param_1 + 0x14) = *(undefined2 *)(&DAT_089aa554 + iVar1);
  *(undefined2 *)(param_1 + 0x16) = *(undefined2 *)(&DAT_089aa556 + iVar1);
  if ((param_2 & 0x80) != 0) {
    *(byte *)(param_1 + 10) = *(byte *)(param_1 + 10) & 0xfb;
    return;
  }
  *(byte *)(param_1 + 10) = *(byte *)(param_1 + 10) | 4;
  return;
}

