// FUN_088c65a0 @ 088c65a0 (size 236)

void FUN_088c65a0(int param_1)

{
  uint uVar1;
  int iVar2;
  code *pcVar3;
  short *psVar4;
  int iVar5;
  
  FUN_088cb3f0();
  FUN_088c7498(param_1);
  iVar2 = (uint)*(byte *)(param_1 + 0x25) * 8;
  iVar5 = param_1 + *(short *)(&DAT_089b373c + iVar2);
  pcVar3 = (code *)(&PTR_FUN_089b3740)[(uint)*(byte *)(param_1 + 0x25) * 2];
  if (*(short *)(&DAT_089b373e + iVar2) != 0) {
    psVar4 = (short *)(*(int *)(pcVar3 + iVar5) + *(short *)(&DAT_089b373e + iVar2) * 8);
    pcVar3 = *(code **)(psVar4 + 2);
    iVar5 = iVar5 + *psVar4;
  }
  (*pcVar3)(iVar5);
  FUN_088041b4(param_1);
  FUN_088c7824(param_1);
  FUN_088cb894(param_1);
  FUN_08807100(param_1);
  FUN_088072d4(param_1);
  FUN_0896454c(*(undefined4 *)(param_1 + 0xc4),0);
  FUN_088c7bfc(param_1);
  FUN_088c7b08(param_1);
  FUN_088cbc44(param_1);
  uVar1 = FUN_088078bc(param_1);
  if ((uVar1 & 1) != 0) {
    FUN_08804544(param_1,0x3008e);
  }
  return;
}

