// FUN_0889da50 @ 0889da50 (size 356)

void FUN_0889da50(int param_1)

{
  int iVar1;
  int iVar2;
  short *psVar3;
  undefined4 uVar4;
  code *pcVar5;
  
  uVar4 = *(undefined4 *)(param_1 + 0xc4);
  if (*(char *)(*(int *)(param_1 + 0xa8) + 0x70) == '\0') {
    if (*(char *)(param_1 + 0x6b) == '\0') {
      FUN_08963e5c(uVar4,0,0x8000000);
      FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),1,0x8000000);
      iVar1 = (uint)*(byte *)(param_1 + 0x25) * 8;
      iVar2 = (int)*(short *)(&DAT_089b290e + iVar1);
      iVar1 = param_1 + *(short *)(&DAT_089b290c + iVar1);
      pcVar5 = (code *)(&PTR_LAB_089b2910)[(uint)*(byte *)(param_1 + 0x25) * 2];
    }
    else {
      FUN_08963e5c(uVar4,0,0x8000000);
      iVar1 = (uint)*(byte *)(param_1 + 0x25) * 8;
      iVar2 = (int)*(short *)(&DAT_089b290e + iVar1);
      iVar1 = param_1 + *(short *)(&DAT_089b290c + iVar1);
      pcVar5 = (code *)(&PTR_LAB_089b2910)[(uint)*(byte *)(param_1 + 0x25) * 2];
    }
  }
  else if (*(char *)(param_1 + 0x6b) == '\0') {
    FUN_08963ea4(uVar4,0,0x8000000);
    FUN_08963ea4(*(undefined4 *)(param_1 + 0xc4),1,0x8000000);
    iVar1 = (uint)*(byte *)(param_1 + 0x25) * 8;
    iVar2 = (int)*(short *)(&DAT_089b290e + iVar1);
    iVar1 = param_1 + *(short *)(&DAT_089b290c + iVar1);
    pcVar5 = (code *)(&PTR_LAB_089b2910)[(uint)*(byte *)(param_1 + 0x25) * 2];
  }
  else {
    FUN_08963ea4(uVar4,0,0x8000000);
    iVar1 = (uint)*(byte *)(param_1 + 0x25) * 8;
    iVar2 = (int)*(short *)(&DAT_089b290e + iVar1);
    iVar1 = param_1 + *(short *)(&DAT_089b290c + iVar1);
    pcVar5 = (code *)(&PTR_LAB_089b2910)[(uint)*(byte *)(param_1 + 0x25) * 2];
  }
  if (iVar2 != 0) {
    psVar3 = (short *)(*(int *)(pcVar5 + iVar1) + iVar2 * 8);
    pcVar5 = *(code **)(psVar3 + 2);
    iVar1 = iVar1 + *psVar3;
  }
  (*pcVar5)(iVar1);
  return;
}

