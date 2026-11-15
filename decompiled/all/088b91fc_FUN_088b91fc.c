// FUN_088b91fc @ 088b91fc (size 228)

void FUN_088b91fc(int param_1)

{
  uint uVar1;
  int iVar2;
  short *psVar3;
  int iVar4;
  code *pcVar5;
  
  if (*(short *)(DAT_08a27a00 + 0x314) == 0) {
    *(undefined1 *)(param_1 + 0x31d) = 0;
  }
  FUN_088b99c4(param_1);
  iVar2 = (uint)*(byte *)(param_1 + 0x25) * 8;
  iVar4 = param_1 + *(short *)(&DAT_089b3024 + iVar2);
  pcVar5 = (code *)(&PTR_FUN_089b3028)[(uint)*(byte *)(param_1 + 0x25) * 2];
  if (*(short *)(&DAT_089b3026 + iVar2) != 0) {
    psVar3 = (short *)(*(int *)(pcVar5 + iVar4) + *(short *)(&DAT_089b3026 + iVar2) * 8);
    pcVar5 = *(code **)(psVar3 + 2);
    iVar4 = iVar4 + *psVar3;
  }
  (*pcVar5)(iVar4);
  FUN_088041b4(param_1);
  FUN_088b9cf4(param_1);
  FUN_088bd064(param_1);
  FUN_08807100(param_1);
  FUN_088b9df4(param_1);
  FUN_088bd1c4(param_1);
  uVar1 = FUN_088078bc(param_1);
  if ((uVar1 & 1) != 0) {
    FUN_08804544(param_1,0x3008e);
  }
  return;
}

