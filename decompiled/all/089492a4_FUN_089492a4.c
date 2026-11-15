// FUN_089492a4 @ 089492a4 (size 448)

void FUN_089492a4(int param_1)

{
  int iVar1;
  byte bVar2;
  
  iVar1 = FUN_0880b9b4();
  if (iVar1 != 0) {
    *(undefined4 *)(param_1 + 0x10) = 0x42700000;
    *(undefined1 *)(param_1 + 0x24) = 2;
    *(undefined1 *)(param_1 + 0x25) = 0;
    return;
  }
  bVar2 = *(byte *)(param_1 + 0x6b) & 0x30;
  if (bVar2 == 0x30) {
    iVar1 = *(int *)(param_1 + 0x78);
    if (iVar1 == 0) {
      iVar1 = *(int *)(param_1 + 0x80);
    }
    else if (*(int *)(param_1 + 0x7c) == *(int *)(iVar1 + 8)) {
      if (*(byte *)(iVar1 + 0x24) < 2) goto LAB_08949420;
      iVar1 = *(int *)(param_1 + 0x80);
    }
    else {
      iVar1 = *(int *)(param_1 + 0x80);
    }
    *(undefined4 *)(param_1 + 0x78) = 0;
    if (((iVar1 == 0) || (*(int *)(param_1 + 0x84) != *(int *)(iVar1 + 8))) ||
       (1 < *(byte *)(iVar1 + 0x24))) {
      *(undefined4 *)(param_1 + 0x80) = 0;
      *(undefined4 *)(param_1 + 0x10) = 0x42700000;
      *(undefined1 *)(param_1 + 0x24) = 2;
      *(undefined1 *)(param_1 + 0x25) = 0;
    }
  }
  else if (bVar2 == 0x20) {
    iVar1 = *(int *)(param_1 + 0x80);
    if (((iVar1 == 0) || (*(int *)(param_1 + 0x84) != *(int *)(iVar1 + 8))) ||
       (1 < *(byte *)(iVar1 + 0x24))) {
      *(undefined4 *)(param_1 + 0x80) = 0;
      *(undefined4 *)(param_1 + 0x10) = 0x42700000;
      *(undefined1 *)(param_1 + 0x24) = 2;
      *(undefined1 *)(param_1 + 0x25) = 0;
    }
  }
  else if ((bVar2 == 0x10) &&
          (((iVar1 = *(int *)(param_1 + 0x78), iVar1 == 0 ||
            (*(int *)(param_1 + 0x7c) != *(int *)(iVar1 + 8))) || (1 < *(byte *)(iVar1 + 0x24))))) {
    *(undefined4 *)(param_1 + 0x78) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0x42700000;
    *(undefined1 *)(param_1 + 0x24) = 2;
    *(undefined1 *)(param_1 + 0x25) = 0;
  }
LAB_08949420:
  iVar1 = FUN_088041e8(0x43480000,param_1);
  if (iVar1 == 0) {
    *(ushort *)(param_1 + 0x324) = *(ushort *)(param_1 + 0x324) | 1;
    *(undefined1 *)(param_1 + 0x6c) = 1;
  }
  else {
    *(ushort *)(param_1 + 0x324) = *(ushort *)(param_1 + 0x324) & 0xfffe;
    *(undefined1 *)(param_1 + 0x6c) = 0;
  }
  return;
}

