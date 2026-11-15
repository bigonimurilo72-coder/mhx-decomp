// FUN_089451d0 @ 089451d0 (size 108)

void FUN_089451d0(undefined1 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_0880689c(3,0x50);
  iVar1 = (**(code **)(*(int *)(iVar1 + 0xc) + 0xc))(iVar1 + *(short *)(*(int *)(iVar1 + 0xc) + 8));
  if (iVar1 != 0) {
    *(undefined1 *)(iVar1 + 0x68) = 3;
    *(undefined1 *)(iVar1 + 0x69) = 0x50;
    *(undefined1 *)(iVar1 + 0x6b) = param_1;
    *(undefined4 *)(iVar1 + 0x74) = param_2;
  }
  return;
}

