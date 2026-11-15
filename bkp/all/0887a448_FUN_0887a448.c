// FUN_0887a448 @ 0887a448 (size 232)

void FUN_0887a448(int param_1)

{
  bool bVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x70);
  bVar1 = false;
  if (((iVar2 != 0) && (*(int *)(iVar2 + 8) == *(int *)(param_1 + 0x74))) &&
     (*(short *)(iVar2 + 0x314) != 0)) {
    bVar1 = true;
    if (*(byte *)(param_1 + 0x26) == 0) {
      FUN_08962dc4(0,0,0,*(undefined4 *)(param_1 + 0xc4),0,*(undefined4 *)(iVar2 + 0xc4),5);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    else if ((*(byte *)(param_1 + 0x26) < 2) && (*(int *)(iVar2 + 0x80) != 0)) {
      FUN_0880786c(param_1,0);
      *(undefined1 *)(param_1 + 0x25) = 1;
      *(undefined1 *)(param_1 + 0x26) = 0;
    }
  }
  if (!bVar1) {
    *(undefined1 *)(param_1 + 0x24) = 3;
    *(undefined4 *)(param_1 + 0x70) = 0;
  }
  return;
}

