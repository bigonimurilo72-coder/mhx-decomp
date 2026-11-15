// FUN_088a9640 @ 088a9640 (size 164)

void FUN_088a9640(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  FUN_08804544(param_1,0x3005f);
  *(undefined4 *)(param_1 + 0xa0) = 0;
  iVar1 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),0x10);
  local_20 = *(undefined4 *)(iVar1 + 0x30);
  local_1c = *(undefined4 *)(iVar1 + 0x34);
  local_18 = *(undefined4 *)(iVar1 + 0x38);
  iVar1 = FUN_0894d068(0xe2,&local_20,*(undefined2 *)(param_1 + 0x66));
  *(int *)(param_1 + 0x98) = iVar1;
  if (iVar1 != 0) {
    uVar2 = *(undefined4 *)(iVar1 + 8);
    *(undefined1 *)(param_1 + 0x95) = 0;
    *(undefined4 *)(param_1 + 0x9c) = uVar2;
  }
  FUN_0880701c(param_1,7,1,0x10);
  *(undefined1 *)(param_1 + 0x25) = 8;
  *(undefined1 *)(param_1 + 0x26) = 0;
  *(undefined1 *)(param_1 + 0x27) = 0;
  return;
}

