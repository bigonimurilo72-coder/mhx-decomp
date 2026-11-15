// FUN_088d06d0 @ 088d06d0 (size 132)

undefined4 FUN_088d06d0(int param_1)

{
  undefined2 uVar1;
  
  uVar1 = FUN_088058ac();
  *(undefined2 *)(param_1 + 0x66) = uVar1;
  if (*(short *)(param_1 + 0x62) != *(short *)(param_1 + 0x66)) {
    *(undefined1 *)(param_1 + 0xe4) = 0x14;
    FUN_0880701c(param_1,0x12,0,0x10);
    FUN_08804544(param_1,0x10024);
    *(undefined4 *)(param_1 + 0x18) = 0x42800000;
    return 1;
  }
  return 0;
}

