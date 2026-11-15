// FUN_088b1bd4 @ 088b1bd4 (size 284)

void FUN_088b1bd4(int param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_088078bc();
  if ((((uVar1 & 0x1000) != 0) && (iVar2 = *(int *)(param_1 + 0x70), iVar2 != 0)) &&
     (*(int *)(iVar2 + 0x74) == *(int *)(param_1 + 8))) {
    FUN_08962dc4(0,0,0,*(undefined4 *)(iVar2 + 0xc4),0,*(undefined4 *)(param_1 + 0xc4),8);
  }
  if ((uVar1 & 2) != 0) {
    FUN_08804544(param_1,0x300de);
  }
  if ((uVar1 & 1) != 0) {
    FUN_08804544(param_1,0x300df);
  }
  if (*(char *)(param_1 + 0xdb) != '\0') {
    iVar2 = *(int *)(param_1 + 0x70);
    if ((iVar2 != 0) && (*(int *)(iVar2 + 0x74) == *(int *)(param_1 + 8))) {
      FUN_0880786c(iVar2,3);
      iVar2 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),8);
      *(undefined4 *)(*(int *)(param_1 + 0x70) + 0x2c) = *(undefined4 *)(iVar2 + 0x30);
      *(undefined4 *)(*(int *)(param_1 + 0x70) + 0x30) = *(undefined4 *)(iVar2 + 0x34);
      *(undefined4 *)(*(int *)(param_1 + 0x70) + 0x34) = *(undefined4 *)(iVar2 + 0x38);
    }
    *(undefined1 *)(param_1 + 0x24) = 2;
  }
  FUN_08807100(param_1);
  return;
}

