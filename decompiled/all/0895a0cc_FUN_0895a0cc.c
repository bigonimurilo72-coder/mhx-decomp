// FUN_0895a0cc @ 0895a0cc (size 132)

void FUN_0895a0cc(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0880689c(1,0x15);
  iVar1 = (**(code **)(*(int *)(iVar1 + 0xc) + 0xc))(iVar1 + *(short *)(*(int *)(iVar1 + 0xc) + 8));
  if (iVar1 != 0) {
    *(undefined1 *)(iVar1 + 0x69) = 0x15;
    *(int *)(iVar1 + 0x70) = param_1;
    uVar2 = *(undefined4 *)(param_1 + 8);
    *(int *)(iVar1 + 0x78) = param_2;
    *(undefined4 *)(iVar1 + 0x74) = uVar2;
    if (param_2 == 0) {
      *(undefined1 *)(iVar1 + 0x25) = 1;
    }
    else {
      *(undefined4 *)(iVar1 + 0x7c) = *(undefined4 *)(param_2 + 8);
    }
  }
  return;
}

