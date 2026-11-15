// FUN_0888ed08 @ 0888ed08 (size 280)

void FUN_0888ed08(int param_1)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  short *psVar4;
  
  FUN_0888e038();
  iVar1 = (uint)*(byte *)(param_1 + 0x25) * 8;
  iVar2 = param_1 + *(short *)(&DAT_089b2390 + iVar1);
  pcVar3 = (code *)(&PTR_FUN_089b2394)[(uint)*(byte *)(param_1 + 0x25) * 2];
  if (*(short *)(&DAT_089b2392 + iVar1) != 0) {
    psVar4 = (short *)(*(int *)(pcVar3 + iVar2) + *(short *)(&DAT_089b2392 + iVar1) * 8);
    pcVar3 = *(code **)(psVar4 + 2);
    iVar2 = iVar2 + *psVar4;
  }
  (*pcVar3)(iVar2);
  FUN_08807100(param_1);
  if (*(char *)(param_1 + 0x25) == '\a') {
    iVar1 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),0xc);
    *(undefined4 *)(*(int *)(param_1 + 0x90) + 0x2c) = *(undefined4 *)(iVar1 + 0x30);
    *(undefined4 *)(*(int *)(param_1 + 0x90) + 0x30) = *(undefined4 *)(iVar1 + 0x34);
    *(undefined4 *)(*(int *)(param_1 + 0x90) + 0x34) = *(undefined4 *)(iVar1 + 0x38);
    *(undefined2 *)(*(int *)(param_1 + 0x90) + 0x72) = 1;
  }
  else if (*(char *)(param_1 + 0x25) == '\t') {
    iVar1 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),0xc);
    *(undefined4 *)(*(int *)(param_1 + 0x90) + 0x2c) = *(undefined4 *)(iVar1 + 0x30);
    *(undefined4 *)(*(int *)(param_1 + 0x90) + 0x30) = *(undefined4 *)(iVar1 + 0x34);
    *(undefined4 *)(*(int *)(param_1 + 0x90) + 0x34) = *(undefined4 *)(iVar1 + 0x38);
    *(undefined2 *)(*(int *)(param_1 + 0x90) + 0x72) = 1;
  }
  else {
    *(undefined2 *)(*(int *)(param_1 + 0x90) + 0x72) = 0;
  }
  return;
}

