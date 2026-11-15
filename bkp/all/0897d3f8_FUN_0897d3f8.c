// FUN_0897d3f8 @ 0897d3f8 (size 172)

void FUN_0897d3f8(undefined4 param_1,int param_2,undefined4 *param_3,undefined4 *param_4,
                 undefined4 *param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  uVar1 = param_3[1];
  uVar4 = param_3[2];
  uVar3 = *param_4;
  uVar6 = param_4[1];
  uVar5 = param_4[2];
  uVar8 = *param_5;
  uVar2 = param_5[1];
  uVar7 = param_5[2];
  *(undefined4 *)(param_2 + 0x100) = *param_3;
  *(undefined4 *)(param_2 + 0x104) = uVar1;
  *(undefined4 *)(param_2 + 0x108) = uVar4;
  *(undefined4 *)(param_2 + 0x10c) = uVar3;
  *(undefined4 *)(param_2 + 0x110) = uVar6;
  *(undefined4 *)(param_2 + 0x114) = uVar5;
  *(undefined4 *)(param_2 + 0x118) = uVar8;
  *(undefined4 *)(param_2 + 0x11c) = uVar2;
  *(undefined4 *)(param_2 + 0x120) = uVar7;
  FUN_089295f4(param_2);
  FUN_08926920(param_2 + 0x40,param_2);
  return;
}

