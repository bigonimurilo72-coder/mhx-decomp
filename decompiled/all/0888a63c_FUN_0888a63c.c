// FUN_0888a63c @ 0888a63c (size 148)

void FUN_0888a63c(int param_1)

{
  int iVar1;
  code *pcVar2;
  short *psVar3;
  int iVar4;
  
  FUN_0888d770();
  iVar1 = (uint)*(byte *)(param_1 + 0x25) * 8;
  iVar4 = param_1 + *(short *)(s__BFGHIJKLMNOP_089b213f + iVar1 + 0xd);
  pcVar2 = (code *)(&PTR_FUN_089b2150)[(uint)*(byte *)(param_1 + 0x25) * 2];
  if (*(short *)(s__BFGHIJKLMNOP_089b213f + iVar1 + 0xf) != 0) {
    psVar3 = (short *)(*(int *)(pcVar2 + iVar4) +
                      *(short *)(s__BFGHIJKLMNOP_089b213f + iVar1 + 0xf) * 8);
    pcVar2 = *(code **)(psVar3 + 2);
    iVar4 = iVar4 + *psVar3;
  }
  (*pcVar2)(iVar4);
  if (*(char *)(param_1 + 0x71) == '\0') {
    *(undefined2 *)(param_1 + 0x62) = *(undefined2 *)(param_1 + 0x66);
  }
  FUN_0888b068(param_1);
  return;
}

