// FUN_0897e46c @ 0897e46c (size 328)

void FUN_0897e46c(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int local_20;
  
  local_20 = param_2;
  FUN_089a4cc8(&local_20,0x10);
  *(int *)(param_1 + 0x7c) = local_20;
  local_20 = local_20 + 0x20 + (uint)*(ushort *)(param_1 + 0x68) * 0xf0;
  local_20 = FUN_08963130(param_1);
  FUN_089a4cc8(&local_20,0x10);
  local_20 = FUN_0897f860(param_1,local_20);
  uVar1 = 0;
  uVar5 = 0;
  if (*(ushort *)(param_1 + 0x68) != 0) {
    iVar3 = *(int *)(param_1 + 0x78);
    do {
      uVar4 = 0;
      for (uVar2 = (uint)*(byte *)(iVar3 + 0x28); uVar2 != 0; uVar2 = uVar2 >> 1) {
        uVar4 = uVar4 + 1;
      }
      if (uVar5 < uVar4) {
        uVar5 = uVar4;
      }
      uVar1 = uVar1 + 1;
      iVar3 = iVar3 + 0x50;
    } while (uVar1 < *(ushort *)(param_1 + 0x68));
  }
  uVar1 = 0;
  *(int *)(param_1 + 0x1b4) = local_20;
  if (uVar5 != 0) {
    do {
      FUN_089267d8(local_20);
      uVar1 = uVar1 + 1;
      local_20 = local_20 + 0x40;
    } while (uVar1 < uVar5);
  }
  iVar3 = local_20 + uVar5 * 0x40;
  *(int *)(param_1 + 0x1b8) = local_20;
  *(int *)(param_1 + 0x1bc) = iVar3;
  local_20 = iVar3 + uVar5 * 0x40;
  *(undefined4 *)(param_1 + 0x1b0) = 0;
  local_20 = FUN_08964abc(param_1);
  FUN_0897e5b4(param_1,local_20);
  return;
}

