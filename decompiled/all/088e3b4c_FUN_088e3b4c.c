// FUN_088e3b4c @ 088e3b4c (size 140)

void FUN_088e3b4c(int param_1)

{
  int iVar1;
  undefined4 local_20;
  float local_1c;
  undefined4 local_18;
  
  iVar1 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),1);
  local_20 = *(undefined4 *)(iVar1 + 0x30);
  local_1c = *(float *)(iVar1 + 0x34) + 0.5;
  local_18 = *(undefined4 *)(iVar1 + 0x38);
  FUN_08952de8(0,&local_20,0);
  FUN_08952f40(0x3f000000,&local_20,5);
  *(undefined1 *)(param_1 + 0x24) = 3;
  return;
}

