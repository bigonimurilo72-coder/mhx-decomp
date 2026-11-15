// FUN_0885f2ac @ 0885f2ac (size 264)

void FUN_0885f2ac(int param_1)

{
  byte bVar1;
  int iVar2;
  short *psVar3;
  int iVar4;
  code *pcVar5;
  undefined4 uVar6;
  
  iVar2 = *(int *)(param_1 + 0xac);
  if (iVar2 != 0) {
    if (*(int *)(iVar2 + 8) != *(int *)(param_1 + 0xa8)) {
      bVar1 = *(byte *)(param_1 + 0x25);
      goto LAB_0885f33c;
    }
    FUN_08962dc4(0,0,0,*(undefined4 *)(param_1 + 0xc4),0,*(undefined4 *)(iVar2 + 0xc4),0xc);
    iVar2 = FUN_08963d88(*(undefined4 *)(*(int *)(param_1 + 0xac) + 0xc4),0xc);
    uVar6 = *(undefined4 *)(iVar2 + 0x30);
    *(undefined4 *)(param_1 + 0x34) = 0;
    *(undefined4 *)(param_1 + 0x2c) = uVar6;
    *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(iVar2 + 0x34);
    *(undefined2 *)(param_1 + 0x66) = *(undefined2 *)(*(int *)(param_1 + 0xac) + 0x66);
  }
  bVar1 = *(byte *)(param_1 + 0x25);
LAB_0885f33c:
  iVar2 = (uint)bVar1 * 8;
  iVar4 = param_1 + *(short *)(&DAT_089b10c0 + iVar2);
  pcVar5 = (code *)(&PTR_FUN_089b10c4)[(uint)bVar1 * 2];
  if (*(short *)(&DAT_089b10c2 + iVar2) != 0) {
    psVar3 = (short *)(*(int *)(pcVar5 + iVar4) + *(short *)(&DAT_089b10c2 + iVar2) * 8);
    pcVar5 = *(code **)(psVar3 + 2);
    iVar4 = iVar4 + *psVar3;
  }
  (*pcVar5)(iVar4);
  iVar2 = FUN_088041e8(0x41a00000,param_1);
  if (iVar2 != 0) {
    *(undefined1 *)(param_1 + 0x24) = 3;
  }
  return;
}

