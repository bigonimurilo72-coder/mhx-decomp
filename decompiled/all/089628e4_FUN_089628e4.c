// FUN_089628e4 @ 089628e4 (size 328)

undefined4
FUN_089628e4(undefined4 *param_1,undefined2 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  *param_1 = 0;
  FUN_089267d8(param_1 + 4);
  uVar3 = DAT_089c94b8;
  param_1[0x19] = DAT_089c94bc;
  param_1[0x18] = uVar3;
  uVar2 = *param_2;
  param_1[0x1e] = param_2;
  *(undefined2 *)(param_1 + 0x1a) = uVar2;
  uVar1 = *(undefined1 *)(param_2 + 0x15);
  param_1[0x23] = param_3;
  *(undefined1 *)(param_1 + 0x41) = uVar1;
  param_1[0x24] = 0;
  param_1[0x21] = 0x43c80000;
  param_1[0x42] = 0;
  param_1[0x38] = 0x3f800000;
  param_1[0x39] = 0x3f800000;
  param_1[0x3a] = 0x3f800000;
  param_1[0x3b] = 0x3f800000;
  param_1[0x3c] = 0x3f800000;
  param_1[0x3d] = 0x3f800000;
  param_1[0x3e] = 0x3f800000;
  param_1[0x3f] = 0x3f800000;
  param_1[0x45] = param_1 + 0x48;
  param_1[0x46] = param_1 + 0x58;
  *(undefined1 *)((int)param_1 + 0x105) = 1;
  FUN_08963fd4(param_2);
  uVar3 = (**(code **)(param_1[0x68] + 0xc))
                    ((int)param_1 + (int)*(short *)(param_1[0x68] + 8),param_4);
  iVar5 = 0;
  if (param_2[1] != 0) {
    iVar4 = 0;
    do {
      FUN_089267d8(param_1[0x42] + iVar4);
      iVar5 = iVar5 + 1;
      iVar4 = iVar4 + 0x40;
    } while (iVar5 < (int)(uint)(ushort)param_2[1]);
  }
  param_1[0x22] = param_1[0x24] + 0x30;
  return uVar3;
}

