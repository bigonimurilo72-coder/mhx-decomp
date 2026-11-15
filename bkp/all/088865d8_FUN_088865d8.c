// FUN_088865d8 @ 088865d8 (size 256)

void FUN_088865d8(int param_1,uint param_2)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  
  bVar2 = FUN_08922efc(&DAT_08a27878);
  if (DAT_08a27852 == '\0') {
    pbVar6 = &DAT_089b2024 + (param_2 & 0xff) * 5;
    bVar1 = *pbVar6;
    iVar4 = 4;
    if (bVar1 <= bVar2) {
      do {
        iVar5 = iVar4;
        bVar2 = bVar2 - bVar1;
        iVar4 = 0;
        if (iVar5 == 0) goto LAB_088866b0;
        pbVar6 = pbVar6 + -1;
        bVar1 = *pbVar6;
        iVar4 = iVar5 + -1;
      } while (bVar1 <= bVar2);
      cVar3 = (char)iVar5;
      goto LAB_088866b4;
    }
  }
  else {
    pbVar6 = &DAT_089b2043 + (param_2 & 0xff) * 6;
    bVar1 = *pbVar6;
    iVar4 = 5;
    if (bVar1 <= bVar2) {
      do {
        bVar2 = bVar2 - bVar1;
        if (iVar4 == 0) break;
        pbVar6 = pbVar6 + -1;
        bVar1 = *pbVar6;
        iVar4 = iVar4 + -1;
      } while (bVar1 <= bVar2);
    }
  }
LAB_088866b0:
  cVar3 = (char)iVar4 + '\x01';
LAB_088866b4:
  *(char *)(param_1 + 0x25) = cVar3;
  *(undefined1 *)(param_1 + 0x26) = 0;
  *(undefined1 *)(param_1 + 0x27) = 0;
  return;
}

