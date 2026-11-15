// FUN_08960a08 @ 08960a08 (size 112)

void FUN_08960a08(int param_1,code *param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x7c);
  uVar1 = (uint)*(ushort *)(param_1 + 0x68);
  do {
    (*param_2)(iVar2,*(ushort *)(param_1 + 0x68) - uVar1,param_3);
    uVar1 = uVar1 - 1;
    iVar2 = iVar2 + 0xf0;
  } while (0 < (int)uVar1);
  return;
}

