// FUN_088933a4 @ 088933a4 (size 204)

void FUN_088933a4(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x70);
  if (iVar3 == 0) {
    cVar1 = *(char *)(param_1 + 0x26);
  }
  else {
    if (*(int *)(iVar3 + 8) != *(int *)(param_1 + 0x74)) {
      *(undefined1 *)(param_1 + 0x24) = 3;
      return;
    }
    cVar1 = *(char *)(param_1 + 0x26);
  }
  if (cVar1 == '\0') {
    if (*(int *)(iVar3 + 0x7c) == param_1) {
      *(undefined4 *)(iVar3 + 0x7c) = 0;
    }
    FUN_0894d068(0xc2,param_1 + 0x2c,*(undefined2 *)(param_1 + 0x66));
    uVar2 = FUN_0894eac0(param_1 + 0xf0,param_1,0x36,*(undefined2 *)(param_1 + 0x66),0);
    *(undefined4 *)(param_1 + 0x88) = uVar2;
    FUN_08804544(param_1,0x10016);
    FUN_08804544(param_1,0x1006e);
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined1 *)(param_1 + 0x25) = 1;
    *(undefined1 *)(param_1 + 0x26) = 0;
  }
  return;
}

