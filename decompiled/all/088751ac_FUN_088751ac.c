// FUN_088751ac @ 088751ac (size 164)

void FUN_088751ac(int param_1)

{
  int iVar1;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  if ((*(byte *)(param_1 + 0x26) != 0) && (*(byte *)(param_1 + 0x26) < 2)) {
    FUN_0880701c(param_1,6,1,0x10);
    iVar1 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),2);
    local_20 = *(undefined4 *)(iVar1 + 0x30);
    local_1c = *(undefined4 *)(iVar1 + 0x34);
    local_18 = *(undefined4 *)(iVar1 + 0x38);
    FUN_08903a9c(0x3f2aaaab,&local_20,0xc000);
    FUN_08804544(param_1,0x10016);
    *(undefined1 *)(param_1 + 0x25) = 1;
    *(undefined1 *)(param_1 + 0x26) = 0;
  }
  return;
}

