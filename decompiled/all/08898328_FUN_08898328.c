// FUN_08898328 @ 08898328 (size 272)

void FUN_08898328(int param_1,uint param_2)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  int iVar4;
  
  if (*(short *)(DAT_08a27a00 + 0x314) == 0) {
    *(undefined1 *)(param_1 + 0x25) = 9;
    *(undefined1 *)(param_1 + 0x26) = 0;
    return;
  }
  bVar2 = FUN_08922efc(&DAT_08a27878);
  pbVar3 = &DAT_089b2715 + (param_2 & 0xff) * 5;
  bVar1 = *pbVar3;
  iVar4 = 4;
  if (bVar1 <= bVar2) {
    do {
      bVar2 = bVar2 - bVar1;
      if (iVar4 == 0) break;
      pbVar3 = pbVar3 + -1;
      bVar1 = *pbVar3;
      iVar4 = iVar4 + -1;
    } while (bVar1 <= bVar2);
  }
  *(undefined1 *)(param_1 + 0x25) = *(undefined1 *)(iVar4 + 0x89b270c);
  if (DAT_08a27852 == '\0') {
    if (*(char *)(param_1 + 0x25) == '\x02') {
      *(undefined1 *)(param_1 + 0x25) = 3;
    }
    *(undefined1 *)(param_1 + 0x26) = 0;
  }
  else {
    *(undefined1 *)(param_1 + 0x26) = 0;
  }
  *(undefined1 *)(param_1 + 0x27) = 0;
  return;
}

