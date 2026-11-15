// FUN_08903a9c @ 08903a9c (size 580)

int FUN_08903a9c(undefined4 param_1,undefined4 *param_2,short param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  short sVar4;
  float fVar5;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  local_34 = *param_2;
  local_30 = param_2[1];
  local_2c = param_2[2];
  iVar1 = FUN_08805638(0x360);
  iVar2 = 0;
  if (iVar1 != 0) {
    FUN_0880cd58(iVar1);
    *(undefined **)(iVar1 + 0xb0) = &DAT_089cb1a8;
    *(undefined4 *)(iVar1 + 800) = 0;
    *(undefined4 *)(iVar1 + 0x324) = 0;
    *(undefined4 *)(iVar1 + 0x328) = 0;
    *(undefined4 *)(iVar1 + 0x32c) = 0;
    *(undefined4 *)(iVar1 + 0x330) = 0;
    *(undefined1 *)(iVar1 + 0x358) = 0;
    *(undefined1 *)(iVar1 + 0x359) = 0;
    uVar3 = 0;
    iVar2 = iVar1;
    do {
      *(undefined4 *)(iVar2 + 0x334) = 0;
      uVar3 = uVar3 + 1;
      iVar2 = iVar2 + 4;
    } while (uVar3 < 8);
    *(undefined **)(iVar1 + 0xb0) = &DAT_089ce2f0;
    iVar2 = iVar1;
  }
  if (iVar2 != 0) {
    iVar1 = FUN_08807928(iVar2,6,iVar2 + 0xf0);
    if (iVar1 != 0) {
      FUN_08926514(param_1,param_3,&local_28);
      *(undefined4 *)(iVar2 + 0x44) = local_28;
      fVar5 = ((float)(ushort)(param_3 + 0x4000) * 3.1415927 * 3.0517578e-05 * 180.0) / 3.1415927;
      *(undefined4 *)(iVar2 + 0x48) = local_24;
      *(undefined4 *)(iVar2 + 0x2c) = local_34;
      *(undefined4 *)(iVar2 + 0x30) = local_30;
      *(undefined4 *)(iVar2 + 0x34) = local_2c;
      *(undefined2 *)(iVar2 + 0x66) = 0x4000;
      *(float *)(*(int *)(iVar2 + 0xcc) + 0x1c) = fVar5;
      FUN_089267d8(iVar2 + 0xf0);
      *(undefined4 *)(iVar2 + 0x120) = local_34;
      sVar4 = *(short *)(iVar2 + 0x66);
      *(undefined4 *)(iVar2 + 0x124) = local_30;
      *(undefined4 *)(iVar2 + 0x128) = local_2c;
      if (sVar4 == -0x4000) {
        FUN_0895b234(*(undefined4 *)(iVar2 + 0xcc),1,0);
        sVar4 = *(short *)(iVar2 + 0x66);
      }
      iVar1 = FUN_0894d068(7,&local_34,sVar4);
      if (iVar1 != 0) {
        *(float *)(*(int *)(iVar1 + 0xcc) + 0x1c) = fVar5;
      }
      return iVar2;
    }
    (**(code **)(*(int *)(iVar2 + 0xb0) + 0xc))(iVar2 + *(short *)(*(int *)(iVar2 + 0xb0) + 8),3);
  }
  return 0;
}

