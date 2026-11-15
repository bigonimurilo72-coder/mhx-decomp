// FUN_089619f4 @ 089619f4 (size 532)

undefined4 * FUN_089619f4(int param_1,undefined4 *param_2)

{
  ushort uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *local_10;
  
  piVar3 = *(int **)(*(int *)(param_1 + 0x78) + 0xc);
  if (piVar3 == (int *)0x0) {
    *(undefined2 *)(*(int *)(param_1 + 0x78) + 2) = 1;
    *(undefined2 *)(param_1 + 0x6a) = 1;
    *(undefined **)(param_1 + 0x6c) = &DAT_089c94b0;
    *(undefined **)(param_1 + 0x70) = &DAT_089c94b1;
    *(undefined **)(param_1 + 0x74) = &DAT_089f22d0;
  }
  else {
    *(short *)(param_1 + 0x6a) = (short)piVar3[3];
    *(int *)(param_1 + 0x6c) = (int)piVar3 + *piVar3;
    *(int *)(param_1 + 0x70) = (int)piVar3 + piVar3[1];
    *(int *)(param_1 + 0x74) = (int)piVar3 + piVar3[2];
  }
  local_10 = param_2;
  FUN_089a4cc8(&local_10,0x10);
  *(undefined4 **)(param_1 + 0x90) = local_10;
  local_10 = (undefined4 *)FUN_089a4ce4(local_10,(uint)*(ushort *)(param_1 + 0x6a) << 6);
  FUN_089a4cc8(&local_10,0x10);
  *(undefined4 **)(param_1 + 0x108) = local_10;
  local_10 = (undefined4 *)FUN_089a4ce4(local_10,(uint)*(ushort *)(param_1 + 0x6a) << 6);
  *(undefined4 **)(param_1 + 0x80) = local_10;
  local_10 = (undefined4 *)FUN_089a4ce4(local_10,(uint)*(ushort *)(param_1 + 0x6a) * 0xe0);
  FUN_08962af0(param_1);
  FUN_089a4cc8(&local_10,0x10);
  *(undefined4 **)(param_1 + 0x7c) = local_10;
  local_10 = (undefined4 *)FUN_089a4ce4(local_10,(uint)*(ushort *)(param_1 + 0x68) * 0xf0 + 0x20);
  uVar1 = *(ushort *)(param_1 + 0x68);
  iVar2 = 0;
  iVar4 = 0;
  iVar6 = 0;
  do {
    iVar5 = *(int *)(*(int *)(*(int *)(param_1 + 0x78) + iVar4 + 0x30) + 0x18);
    if (iVar5 != 0) {
      *(undefined4 **)(*(int *)(param_1 + 0x7c) + iVar6 + 0x4c) = local_10;
      iVar5 = *(int *)(iVar5 + -8);
      do {
        iVar5 = iVar5 + -1;
        *local_10 = 0;
        local_10 = local_10 + 1;
      } while (0 < iVar5);
    }
    iVar2 = iVar2 + 1;
    iVar4 = iVar4 + 0x50;
    iVar6 = iVar6 + 0xf0;
  } while (iVar2 < (int)(uint)uVar1);
  FUN_089a4cc8(&local_10,0x10);
  local_10 = (undefined4 *)FUN_08963130(param_1,local_10);
  FUN_089a4cc8(&local_10,0x10);
  local_10 = (undefined4 *)FUN_08961c08(param_1,local_10);
  local_10 = (undefined4 *)FUN_08964abc(param_1,local_10);
  local_10 = (undefined4 *)FUN_08960dc4(param_1,local_10);
  FUN_08962a2c(param_1);
  return local_10;
}

