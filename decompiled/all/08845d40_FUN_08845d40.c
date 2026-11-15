// FUN_08845d40 @ 08845d40 (size 100)

void FUN_08845d40(undefined1 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_0880689c(6,0xd);
  iVar1 = (**(code **)(*(int *)(iVar1 + 0xc) + 0xc))(iVar1 + *(short *)(*(int *)(iVar1 + 0xc) + 8));
  if (iVar1 != 0) {
    *(undefined1 *)(iVar1 + 0x69) = 0xd;
    *(undefined1 *)(iVar1 + 0x6b) = param_1;
    *(undefined4 *)(iVar1 + 0x70) = param_2;
  }
  return;
}

