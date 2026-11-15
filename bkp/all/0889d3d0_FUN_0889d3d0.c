// FUN_0889d3d0 @ 0889d3d0 (size 224)

void FUN_0889d3d0(int param_1,uint param_2)

{
  byte bVar1;
  undefined1 uVar2;
  byte bVar3;
  byte *pbVar4;
  int iVar5;
  
  if (*(short *)(DAT_08a27a00 + 0x314) == 0) {
    *(undefined1 *)(param_1 + 0x25) = 8;
    *(undefined1 *)(param_1 + 0x26) = 0;
    return;
  }
  bVar3 = FUN_08922efc(&DAT_08a27878);
  pbVar4 = &DAT_089b2879 + (param_2 & 0xff) * 5;
  bVar1 = *pbVar4;
  iVar5 = 4;
  if (bVar1 <= bVar3) {
    do {
      bVar3 = bVar3 - bVar1;
      if (iVar5 == 0) break;
      pbVar4 = pbVar4 + -1;
      bVar1 = *pbVar4;
      iVar5 = iVar5 + -1;
    } while (bVar1 <= bVar3);
  }
  uVar2 = *(undefined1 *)(iVar5 + 0x89b2870);
  *(undefined1 *)(param_1 + 0x26) = 0;
  *(undefined1 *)(param_1 + 0x25) = uVar2;
  *(undefined1 *)(param_1 + 0x27) = 0;
  return;
}

