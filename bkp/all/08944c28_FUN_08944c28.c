// FUN_08944c28 @ 08944c28 (size 252)

void FUN_08944c28(int param_1,char param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  if ((param_2 == '\0') || (param_2 == '\x02')) {
    uVar1 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),0x16);
    iVar2 = *(int *)(param_1 + 0xa4);
  }
  else {
    uVar1 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),0x10);
    iVar2 = *(int *)(param_1 + 0xa4);
  }
  if (iVar2 != 0) {
    (**(code **)(*(int *)(iVar2 + 0xb0) + 0xc))(iVar2 + *(short *)(*(int *)(iVar2 + 0xb0) + 8),3);
  }
  iVar2 = FUN_0880689c(6,0x1f);
  iVar2 = (**(code **)(*(int *)(iVar2 + 0xc) + 0xc))(iVar2 + *(short *)(*(int *)(iVar2 + 0xc) + 8));
  if (iVar2 != 0) {
    *(undefined2 *)(iVar2 + 0x66) = *(undefined2 *)(param_1 + 0x66);
    *(undefined1 *)(iVar2 + 0x68) = 6;
    *(undefined1 *)(iVar2 + 0x69) = 0x1f;
    *(undefined1 *)(iVar2 + 0x6a) = 1;
    *(char *)(iVar2 + 0x6b) = param_2;
    *(int *)(iVar2 + 0xac) = param_1;
    uVar3 = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(iVar2 + 0xa0) = uVar1;
    *(undefined4 *)(iVar2 + 0xa8) = uVar3;
    *(int *)(param_1 + 0xa4) = iVar2;
  }
  return;
}

