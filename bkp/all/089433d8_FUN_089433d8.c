// FUN_089433d8 @ 089433d8 (size 176)

void FUN_089433d8(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  FUN_088072d4();
  FUN_0896454c(*(undefined4 *)(param_1 + 0xc4),0);
  iVar1 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),0x11);
  iVar2 = FUN_0880689c(6,0x27);
  iVar2 = (**(code **)(*(int *)(iVar2 + 0xc) + 0xc))(iVar2 + *(short *)(*(int *)(iVar2 + 0xc) + 8));
  if (iVar2 != 0) {
    *(undefined1 *)(iVar2 + 0x68) = 6;
    *(undefined1 *)(iVar2 + 0x69) = 0x27;
    *(undefined1 *)(iVar2 + 0x6a) = 0;
    *(undefined1 *)(iVar2 + 0x6b) = 1;
    *(undefined2 *)(iVar2 + 0x66) = *(undefined2 *)(param_1 + 0x66);
    *(undefined4 *)(iVar2 + 0x2c) = *(undefined4 *)(iVar1 + 0x30);
    uVar3 = *(undefined4 *)(iVar1 + 0x34);
    *(undefined4 *)(iVar2 + 0x34) = 0;
    *(undefined4 *)(iVar2 + 0x30) = uVar3;
  }
  return;
}

