// FUN_0887bc3c @ 0887bc3c (size 200)

void FUN_0887bc3c(int param_1)

{
  int iVar1;
  code *pcVar2;
  short *psVar3;
  int iVar4;
  
  if (*(char *)(param_1 + 0x6b) == '\0') {
    iVar1 = *(int *)(param_1 + 0xac);
    if (*(int *)(iVar1 + 8) != *(int *)(param_1 + 0xa8)) {
      *(undefined1 *)(param_1 + 0x24) = 3;
      return;
    }
    *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(iVar1 + 0x2c);
    *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(iVar1 + 0x30);
    *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(iVar1 + 0x34);
  }
  iVar1 = (uint)*(byte *)(param_1 + 0x25) * 8;
  iVar4 = param_1 + *(short *)(&DAT_089b1bc0 + iVar1);
  pcVar2 = (code *)(&PTR_FUN_089b1bc4)[(uint)*(byte *)(param_1 + 0x25) * 2];
  if (*(short *)(&DAT_089b1bc2 + iVar1) != 0) {
    psVar3 = (short *)(*(int *)(pcVar2 + iVar4) + *(short *)(&DAT_089b1bc2 + iVar1) * 8);
    pcVar2 = *(code **)(psVar3 + 2);
    iVar4 = iVar4 + *psVar3;
  }
  (*pcVar2)(iVar4);
  FUN_08807100(param_1);
  return;
}

