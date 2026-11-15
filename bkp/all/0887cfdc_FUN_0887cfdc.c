// FUN_0887cfdc @ 0887cfdc (size 160)

void FUN_0887cfdc(int param_1)

{
  code *pcVar1;
  short *psVar2;
  int iVar3;
  int iVar4;
  
  *(undefined2 *)(param_1 + 0x314) = 0xff;
  if ((*(int *)(param_1 + 0x80) != 0) &&
     (*(int *)(param_1 + 0x7c) == *(int *)(*(int *)(param_1 + 0x80) + 8))) {
    iVar3 = (uint)*(byte *)(param_1 + 0x25) * 8;
    iVar4 = param_1 + *(short *)(&DAT_089b1c78 + iVar3);
    pcVar1 = (code *)(&PTR_LAB_089b1c7c)[(uint)*(byte *)(param_1 + 0x25) * 2];
    if (*(short *)(&DAT_089b1c7a + iVar3) != 0) {
      psVar2 = (short *)(*(int *)(pcVar1 + iVar4) + *(short *)(&DAT_089b1c7a + iVar3) * 8);
      pcVar1 = *(code **)(psVar2 + 2);
      iVar4 = iVar4 + *psVar2;
    }
    (*pcVar1)(iVar4);
    return;
  }
  *(undefined1 *)(param_1 + 0x24) = 3;
  return;
}

