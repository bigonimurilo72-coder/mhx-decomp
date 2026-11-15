// FUN_08917e7c @ 08917e7c (size 92)

void FUN_08917e7c(int param_1)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + 0xc) = 0;
  iVar1 = sceUmdCheckMedium();
  if (iVar1 == 0) {
    sceUmdWaitDriveStat(2);
  }
  sceUmdActivate(1,"disc0:");
  sceUmdWaitDriveStat(0x20);
  sceUmdReplaceProhibit();
  *(undefined1 *)(param_1 + 0x868) = 0;
  return;
}

