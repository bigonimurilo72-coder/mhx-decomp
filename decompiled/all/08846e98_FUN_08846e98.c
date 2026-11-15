// FUN_08846e98 @ 08846e98 (size 176)

void FUN_08846e98(int param_1)

{
  int iVar1;
  char cVar2;
  
  FUN_088073cc();
  iVar1 = FUN_08963d88(*(undefined4 *)(DAT_08a27a00 + 0xc4),0);
  *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(iVar1 + 0x30);
  *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(iVar1 + 0x34);
  *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(iVar1 + 0x38);
  if ((*(char *)(DAT_08a27a00 + 0x325) == '\x01') && (*(short *)(DAT_08a27a00 + 0x314) != 0)) {
    cVar2 = *(char *)(param_1 + 0x70);
  }
  else {
    *(undefined1 *)(param_1 + 0x31d) = 0;
    *(undefined1 *)(param_1 + 0x24) = 5;
    cVar2 = *(char *)(param_1 + 0x70);
  }
  *(char *)(param_1 + 0x70) = cVar2 + '\x01';
  if (0x17 < *(byte *)(param_1 + 0x70)) {
    *(undefined1 *)(param_1 + 0x70) = 0;
    FUN_08804544(param_1,0x20048);
  }
  return;
}

