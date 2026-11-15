// FUN_0882a3f8 @ 0882a3f8 (size 348)

void FUN_0882a3f8(int param_1)

{
  char cVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  
  cVar1 = *(char *)(param_1 + 5);
  pbVar5 = &DAT_089ad9dc;
  iVar3 = 0;
  do {
    sVar2 = *(short *)(&DAT_08a32740 + (uint)*pbVar5 * 2);
    if (sVar2 == -0x8000) {
      if (cVar1 == '\0') {
        *(undefined1 *)(param_1 + iVar3 + 0x83) = 0x1a;
      }
      else {
        *(undefined1 *)(param_1 + iVar3 + 0x83) = 0x4a;
      }
    }
    else if (sVar2 == 0x4000) {
      *(undefined1 *)(param_1 + iVar3 + 0x83) = 0x19;
    }
    else if (sVar2 == 0x2000) {
      if (cVar1 == '\0') {
        *(undefined1 *)(param_1 + iVar3 + 0x83) = 0x1b;
      }
      else {
        *(undefined1 *)(param_1 + iVar3 + 0x83) = 0x4c;
      }
    }
    else if (sVar2 == 0x1000) {
      if (cVar1 == '\0') {
        *(undefined1 *)(param_1 + iVar3 + 0x83) = 0x1c;
      }
      else {
        *(undefined1 *)(param_1 + iVar3 + 0x83) = 0x4b;
      }
    }
    else if (sVar2 == 0x200) {
      *(undefined1 *)(param_1 + iVar3 + 0x83) = 0x3e;
    }
    else if (sVar2 == 0x100) {
      *(undefined1 *)(param_1 + iVar3 + 0x83) = 0x3d;
    }
    else if (sVar2 == 0) {
      *(undefined1 *)(param_1 + iVar3 + 0x83) = 0x41;
    }
    iVar4 = iVar3 + 1;
    pbVar5 = &DAT_089ad9dd + iVar3;
    iVar3 = iVar4;
  } while (iVar4 < 7);
  return;
}

