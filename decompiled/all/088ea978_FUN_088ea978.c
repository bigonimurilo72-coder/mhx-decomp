// FUN_088ea978 @ 088ea978 (size 232)

void FUN_088ea978(int param_1)

{
  undefined1 uVar1;
  ushort uVar2;
  uint uVar3;
  byte *pbVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  
  if (*(short *)(DAT_08a27a00 + 0x314) == 0) {
    *(undefined1 *)(param_1 + 0x25) = 0xb;
    *(undefined1 *)(param_1 + 0x26) = 0;
    return;
  }
  uVar2 = *(ushort *)(param_1 + 0x314);
  uVar6 = (uint)DAT_08a27852;
  iVar7 = 0;
  uVar3 = FUN_08922efc(&DAT_08a27878);
  iVar5 = 0;
  pbVar4 = &DAT_089b49d4 + (uVar6 * 2 + (uint)(uVar2 < 0x11)) * 4;
  do {
    iVar7 = iVar7 + (uint)*pbVar4;
    if ((int)(uVar3 & 0xf) < iVar7) break;
    iVar5 = iVar5 + 1;
    pbVar4 = pbVar4 + 1;
  } while (iVar5 < 3);
  uVar1 = (&DAT_089b49d0)[iVar5];
  *(undefined1 *)(param_1 + 0x26) = 0;
  *(undefined1 *)(param_1 + 0x25) = uVar1;
  *(undefined1 *)(param_1 + 0x27) = 0;
  return;
}

