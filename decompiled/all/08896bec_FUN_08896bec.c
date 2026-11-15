// FUN_08896bec @ 08896bec (size 280)

void FUN_08896bec(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x70);
  if ((iVar2 != 0) && (*(int *)(iVar2 + 8) != *(int *)(param_1 + 0x74))) {
    *(undefined1 *)(param_1 + 0x24) = 3;
    return;
  }
  if (*(char *)(param_1 + 0x26) == '\0') {
    uVar1 = FUN_08963d88(*(undefined4 *)(iVar2 + 0xc4),0x15);
    iVar2 = FUN_08951e9c(param_1,200,uVar1,0);
    if (*(short *)(param_1 + 0x66) == -0x4000) {
      FUN_0895b234(*(undefined4 *)(iVar2 + 0xcc),1,0);
    }
    uVar1 = FUN_0894eac0(param_1 + 0xf0,param_1,0x39,*(undefined2 *)(param_1 + 0x66),0);
    *(undefined4 *)(param_1 + 0x88) = uVar1;
    *(undefined4 *)(*(int *)(iVar2 + 0xcc) + 0x1c) = *(undefined4 *)(param_1 + 0x84);
    FUN_08804544(param_1,0x10016);
    FUN_08804544(param_1,0x1006e);
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined1 *)(param_1 + 0x25) = 1;
    *(undefined1 *)(param_1 + 0x26) = 0;
    if (*(int *)(*(int *)(param_1 + 0x70) + 0x7c) == param_1) {
      *(undefined4 *)(*(int *)(param_1 + 0x70) + 0x7c) = 0;
    }
  }
  return;
}

