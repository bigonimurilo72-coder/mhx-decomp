// FUN_088be1a0 @ 088be1a0 (size 236)

void FUN_088be1a0(int param_1)

{
  uint uVar1;
  int iVar2;
  code *pcVar3;
  short *psVar4;
  int iVar5;
  
  FUN_088c3214();
  FUN_088bf9b0(param_1);
  iVar2 = (uint)*(byte *)(param_1 + 0x25) * 8;
  iVar5 = param_1 + *(short *)(&DAT_089b32f8 + iVar2);
  pcVar3 = (code *)(&PTR_FUN_089b32fc)[(uint)*(byte *)(param_1 + 0x25) * 2];
  if (*(short *)(&DAT_089b32fa + iVar2) != 0) {
    psVar4 = (short *)(*(int *)(pcVar3 + iVar5) + *(short *)(&DAT_089b32fa + iVar2) * 8);
    pcVar3 = *(code **)(psVar4 + 2);
    iVar5 = iVar5 + *psVar4;
  }
  (*pcVar3)(iVar5);
  FUN_088bff4c(param_1);
  FUN_088041b4(param_1);
  FUN_088bfce4(param_1);
  FUN_088c3ec8(param_1);
  FUN_08807100(param_1);
  FUN_088c0090(param_1);
  FUN_088c4274(param_1);
  FUN_088072d4(param_1);
  FUN_0896454c(*(undefined4 *)(param_1 + 0xc4),0);
  uVar1 = FUN_088078bc(param_1);
  if ((uVar1 & 1) != 0) {
    FUN_08804544(param_1,0x3008e);
  }
  return;
}

