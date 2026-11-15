// FUN_08824004 @ 08824004 (size 348)

void FUN_08824004(int param_1)

{
  char cVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  
  cVar1 = *(char *)(param_1 + 4);
  pbVar5 = &DAT_089ac0b0;
  iVar3 = 0;
  do {
    sVar2 = *(short *)(&DAT_08a32740 + (uint)*pbVar5 * 2);
    if (sVar2 == -0x8000) {
      if (cVar1 == '\0') {
        *(undefined1 *)(param_1 + iVar3 + 0x2d) = 10;
      }
      else {
        *(undefined1 *)(param_1 + iVar3 + 0x2d) = 0x1f;
      }
    }
    else if (sVar2 == 0x4000) {
      *(undefined1 *)(param_1 + iVar3 + 0x2d) = 9;
    }
    else if (sVar2 == 0x2000) {
      if (cVar1 == '\0') {
        *(undefined1 *)(param_1 + iVar3 + 0x2d) = 0xb;
      }
      else {
        *(undefined1 *)(param_1 + iVar3 + 0x2d) = 0x21;
      }
    }
    else if (sVar2 == 0x1000) {
      if (cVar1 == '\0') {
        *(undefined1 *)(param_1 + iVar3 + 0x2d) = 0xc;
      }
      else {
        *(undefined1 *)(param_1 + iVar3 + 0x2d) = 0x20;
      }
    }
    else if (sVar2 == 0x200) {
      *(undefined1 *)(param_1 + iVar3 + 0x2d) = 0xe;
    }
    else if (sVar2 == 0x100) {
      *(undefined1 *)(param_1 + iVar3 + 0x2d) = 0xd;
    }
    else if (sVar2 == 0) {
      *(undefined1 *)(param_1 + iVar3 + 0x2d) = 0xf;
    }
    iVar4 = iVar3 + 1;
    pbVar5 = &DAT_089ac0b1 + iVar3;
    iVar3 = iVar4;
  } while (iVar4 < 7);
  return;
}

