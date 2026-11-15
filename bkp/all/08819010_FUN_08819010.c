// FUN_08819010 @ 08819010 (size 312)

int FUN_08819010(undefined4 *param_1,undefined4 *param_2,undefined1 param_3,undefined1 param_4,
                undefined1 param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined2 local_50;
  undefined2 uStack_4e;
  short local_48;
  short sStack_46;
  undefined2 local_30;
  undefined2 uStack_2e;
  short local_28;
  short sStack_26;
  
  uVar3 = *param_1;
  uVar5 = param_1[1];
  uVar7 = param_1[2];
  uVar4 = *param_2;
  uVar6 = param_2[1];
  uVar2 = param_2[2];
  iVar8 = 0;
  iVar1 = FUN_088052c8(0x140);
  local_48 = (short)uVar7;
  if (iVar1 != 0) {
    FUN_088074ac(iVar1);
    *(undefined **)(iVar1 + 0xb0) = &DAT_089cb380;
    iVar8 = iVar1;
  }
  *(undefined1 *)(iVar8 + 0x68) = param_3;
  local_50 = (undefined2)uVar3;
  sStack_46 = (short)((uint)uVar7 >> 0x10);
  *(undefined1 *)(iVar8 + 0x69) = param_4;
  *(undefined1 *)(iVar8 + 0x6a) = param_5;
  uStack_4e = (undefined2)((uint)uVar3 >> 0x10);
  *(undefined2 *)(iVar8 + 0x70) = local_50;
  *(undefined2 *)(iVar8 + 0x72) = uStack_4e;
  *(float *)(iVar8 + 0x80) = (float)(int)local_48;
  local_28 = (short)uVar2;
  *(float *)(iVar8 + 0x88) = (float)(int)sStack_46;
  local_30 = (undefined2)uVar4;
  sStack_26 = (short)((uint)uVar2 >> 0x10);
  *(undefined4 *)(iVar8 + 0x78) = uVar5;
  uStack_2e = (undefined2)((uint)uVar4 >> 0x10);
  *(undefined2 *)(iVar8 + 0x74) = local_30;
  *(undefined2 *)(iVar8 + 0x76) = uStack_2e;
  *(float *)(iVar8 + 0x84) = (float)(int)local_28;
  *(float *)(iVar8 + 0x8c) = (float)(int)sStack_26;
  *(undefined4 *)(iVar8 + 0x7c) = uVar6;
  return iVar8;
}

