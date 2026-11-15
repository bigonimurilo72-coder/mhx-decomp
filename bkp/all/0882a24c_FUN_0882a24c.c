// FUN_0882a24c @ 0882a24c (size 268)

void FUN_0882a24c(int param_1)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  iVar3 = param_1 + *(char *)(param_1 + 0x79);
  if (-1 < *(char *)(param_1 + 0x79)) {
    cVar2 = *(char *)(iVar3 + 0x72);
    uVar5 = 0;
    iVar4 = param_1;
    if (cVar2 < '\x01') {
      do {
        if (*(char *)(iVar4 + 0x72) == '\0') {
          if (*(char *)(iVar4 + 0x73) < '\x01') break;
          *(char *)(iVar4 + 0x72) = *(char *)(iVar4 + 0x73);
          *(undefined1 *)(iVar4 + 0x73) = 0;
        }
        uVar5 = uVar5 + 1 & 0xff;
        iVar4 = param_1 + uVar5;
      } while (uVar5 < 3);
      *(undefined1 *)(param_1 + 0x79) = 0xff;
    }
    else {
      if (*(char *)(param_1 + 0x77) != '\0') {
        *(char *)(param_1 + 0x77) = *(char *)(param_1 + 0x77) + -1;
        return;
      }
      if (*(char *)(param_1 + 0x78) == '\0') {
        *(char *)(iVar3 + 0x72) = cVar2 + -1;
        cVar2 = *(char *)(iVar3 + 0x72);
      }
      else {
        *(char *)(iVar3 + 0x72) = cVar2 + -2;
        cVar2 = *(char *)(iVar3 + 0x72);
      }
      if (cVar2 < '\0') {
        *(undefined1 *)(iVar3 + 0x72) = 0;
      }
      *(undefined1 *)(param_1 + 0x77) = 3;
      bVar1 = false;
      if ((DAT_08a323fe == DAT_08a323fc) && (bVar1 = false, DAT_08a32406 == DAT_08a32404)) {
        bVar1 = true;
      }
      if (bVar1) {
        FUN_089165dc(&DAT_089f22e0,10);
        return;
      }
    }
  }
  return;
}

