// FUN_08931374 @ 08931374 (size 280)

void FUN_08931374(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 0x70);
  if ((*(byte *)(param_1 + 0x6b) & 8) == 0) {
    if (((iVar1 != 0) && (*(int *)(param_1 + 0x74) == *(int *)(iVar1 + 8))) &&
       (*(char *)(iVar1 + 0x24) == '\x02')) {
      *(undefined4 *)(param_1 + 0x70) = 0;
      *(undefined1 *)(param_1 + 0x24) = 2;
      return;
    }
    if ((iVar1 == 0) || (*(int *)(param_1 + 0x74) != *(int *)(iVar1 + 8))) {
      *(undefined1 *)(param_1 + 0x24) = 3;
    }
  }
  else {
    if ((iVar1 != 0) && (*(int *)(param_1 + 0x74) == *(int *)(iVar1 + 8))) {
      *(undefined1 *)(param_1 + 0x31e) = *(undefined1 *)(iVar1 + 0x31e);
      *(undefined2 *)(param_1 + 0x374) = *(undefined2 *)(iVar1 + 0x354);
      if (*(char *)(iVar1 + 0x24) == '\x02') {
        *(undefined4 *)(param_1 + 0x70) = 0;
        *(undefined1 *)(param_1 + 0x31e) = 0;
        *(undefined1 *)(param_1 + 0x24) = 2;
        return;
      }
    }
    uVar2 = FUN_088044dc(param_1);
    iVar1 = FUN_088041e8(uVar2,param_1);
    if (iVar1 != 0) {
      *(undefined1 *)(param_1 + 0x24) = 3;
      return;
    }
  }
  return;
}

