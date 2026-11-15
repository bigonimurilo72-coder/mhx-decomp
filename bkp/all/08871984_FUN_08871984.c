// FUN_08871984 @ 08871984 (size 416)

undefined4 FUN_08871984(int param_1,char param_2)

{
  int iVar1;
  undefined4 uVar2;
  float fVar3;
  float local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  float local_30;
  undefined4 local_2c;
  undefined1 auStack_28 [12];
  
  local_40 = *(float *)(param_1 + 0x2c);
  if (param_2 != '\0') {
    fVar3 = *(float *)(param_1 + 0x7c) * 16.0;
    if (*(short *)(param_1 + 0x66) == 0x4000) {
      local_40 = local_40 + fVar3;
    }
    else {
      local_40 = local_40 - fVar3;
    }
  }
  local_3c = *(undefined4 *)(param_1 + 0x30);
  local_38 = *(undefined4 *)(param_1 + 0x34);
  FUN_0880cf24(param_1,param_1 + 0x14c,(int)*(short *)(param_1 + 0x66),&local_40,0xfffffffd,1,
               0xfffffffe,2);
  *(bool *)(param_1 + 0x70) = (*(ushort *)(param_1 + 0x14e) & 0x20) == 0;
  local_34 = *(undefined4 *)(param_1 + 0x2c);
  local_2c = *(undefined4 *)(param_1 + 0x34);
  local_30 = *(float *)(param_1 + 0x30) + 5.0;
  if (*(short *)(param_1 + 0x66) == 0x4000) {
    local_40 = *(float *)(param_1 + 0x7c) * 16.0 + 10.0;
  }
  else {
    local_40 = *(float *)(param_1 + 0x7c) * -16.0 - 10.0;
  }
  local_38 = 0;
  local_3c = 0xc0800000;
  iVar1 = FUN_0880d2fc(param_1,&local_34,&local_40,0xffffffff,2,auStack_28,0,0);
  uVar2 = 0;
  if (((iVar1 == 0) && ((*(ushort *)(param_1 + 0x14e) & 0x20) != 0)) &&
     ((*(ushort *)(param_1 + 0x14e) & 4) == 0)) {
    uVar2 = 1;
  }
  return uVar2;
}

