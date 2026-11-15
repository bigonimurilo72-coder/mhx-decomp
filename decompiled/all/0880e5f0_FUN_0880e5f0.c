// FUN_0880e5f0 @ 0880e5f0 (size 2412)

undefined4 FUN_0880e5f0(short *param_1,float *param_2,short *param_3,float *param_4,ushort *param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  float local_60;
  float local_5c;
  float local_58;
  undefined4 local_54;
  float local_50;
  float local_4c;
  float local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  if (((int)*param_1 & 1U) != 0) {
    uVar3 = (uint)*param_3;
    if ((uVar3 & 1) != 0) {
      uVar2 = ((int)*param_1 & 6U) >> 1;
      if (uVar2 == 0) {
        uVar3 = (uVar3 & 6) >> 1;
        if (uVar3 == 0) {
          local_60 = *param_2 + *(float *)(param_1 + 0xe);
          local_58 = param_2[2] + *(float *)(param_1 + 0x12);
          local_5c = param_2[1] + *(float *)(param_1 + 0x10) + *(float *)(param_1 + 8);
          local_54 = 0;
          local_50 = *param_4 + *(float *)(param_3 + 0xe);
          local_4c = param_4[1] + *(float *)(param_3 + 0x10) + *(float *)(param_3 + 8);
          local_44 = 0;
          local_48 = param_4[2] + *(float *)(param_3 + 0x12);
          iVar1 = FUN_0890f2ec(*(undefined4 *)(param_1 + 2),
                               *(float *)(param_1 + 6) - *(float *)(param_1 + 8),
                               *(undefined4 *)(param_3 + 2),
                               *(float *)(param_3 + 6) - *(float *)(param_3 + 8),&local_60,&local_50
                               ,&local_20);
          if (iVar1 != 0) {
            *param_5 = *param_5 | 1;
            *(undefined4 *)(param_5 + 2) = local_20;
            *(undefined4 *)(param_5 + 4) = local_1c;
            *(undefined4 *)(param_5 + 6) = local_18;
            return 1;
          }
        }
        else if (uVar3 < 2) {
          local_60 = *param_2 + *(float *)(param_1 + 0xe);
          local_58 = param_2[2] + *(float *)(param_1 + 0x12);
          local_5c = param_2[1] + *(float *)(param_1 + 0x10) + *(float *)(param_1 + 8);
          local_54 = 0;
          local_50 = *param_4 + *(float *)(param_3 + 0xe);
          local_4c = param_4[1] + *(float *)(param_3 + 0x10);
          local_48 = param_4[2] + *(float *)(param_3 + 0x12);
          local_44 = 0;
          iVar1 = FUN_0890ef30(*(undefined4 *)(param_3 + 2),*(undefined4 *)(param_1 + 2),
                               *(float *)(param_1 + 6) - *(float *)(param_1 + 8),&local_50,&local_60
                               ,&local_20);
          if (iVar1 != 0) {
            *param_5 = *param_5 | 1;
            *(undefined4 *)(param_5 + 2) = local_20;
            *(undefined4 *)(param_5 + 4) = local_1c;
            *(undefined4 *)(param_5 + 6) = local_18;
            return 1;
          }
        }
        else if (uVar3 < 3) {
          local_60 = *param_2 + *(float *)(param_1 + 0xe);
          local_58 = param_2[2] + *(float *)(param_1 + 0x12);
          local_5c = param_2[1] + *(float *)(param_1 + 0x10) + *(float *)(param_1 + 8);
          local_54 = 0;
          local_50 = *param_4 + *(float *)(param_3 + 0xe);
          local_4c = param_4[1] + *(float *)(param_3 + 0x10);
          local_48 = param_4[2] + *(float *)(param_3 + 0x12);
          local_44 = 0;
          local_30 = *(undefined4 *)(param_3 + 4);
          local_2c = *(undefined4 *)(param_3 + 6);
          local_28 = *(undefined4 *)(param_3 + 8);
          local_24 = 0;
          iVar1 = FUN_0890f534(*(undefined4 *)(param_1 + 2),
                               *(float *)(param_1 + 6) - *(float *)(param_1 + 8),
                               *(undefined4 *)(param_3 + 2),&local_60,&local_50,&local_30,&local_20)
          ;
          if (iVar1 != 0) {
            *param_5 = *param_5 | 1;
            *(undefined4 *)(param_5 + 2) = local_20;
            *(undefined4 *)(param_5 + 4) = local_1c;
            *(undefined4 *)(param_5 + 6) = local_18;
            return 1;
          }
        }
      }
      else if (uVar2 < 2) {
        uVar3 = (uVar3 & 6) >> 1;
        if (uVar3 == 0) {
          local_60 = *param_2 + *(float *)(param_1 + 0xe);
          local_5c = param_2[1] + *(float *)(param_1 + 0x10);
          local_58 = param_2[2] + *(float *)(param_1 + 0x12);
          local_54 = 0;
          local_50 = *param_4 + *(float *)(param_3 + 0xe);
          local_44 = 0;
          local_4c = param_4[1] + *(float *)(param_3 + 0x10) + *(float *)(param_3 + 8);
          local_48 = param_4[2] + *(float *)(param_3 + 0x12);
          iVar1 = FUN_0890ef30(*(undefined4 *)(param_1 + 2),*(undefined4 *)(param_3 + 2),
                               *(float *)(param_3 + 6) - *(float *)(param_3 + 8),&local_60,&local_50
                               ,&local_20);
          if (iVar1 != 0) {
            *param_5 = *param_5 | 1;
            *(undefined4 *)(param_5 + 2) = local_20;
            *(undefined4 *)(param_5 + 4) = local_1c;
            *(undefined4 *)(param_5 + 6) = local_18;
            return 1;
          }
        }
        else if (uVar3 < 2) {
          local_60 = *param_2 + *(float *)(param_1 + 0xe);
          local_5c = param_2[1] + *(float *)(param_1 + 0x10);
          local_58 = param_2[2] + *(float *)(param_1 + 0x12);
          local_54 = 0;
          local_50 = *param_4 + *(float *)(param_3 + 0xe);
          local_4c = param_4[1] + *(float *)(param_3 + 0x10);
          local_48 = param_4[2] + *(float *)(param_3 + 0x12);
          local_44 = 0;
          iVar1 = FUN_0890bb8c(*(undefined4 *)(param_1 + 2),*(undefined4 *)(param_3 + 2),&local_60,
                               &local_50,&local_20);
          if (iVar1 != 0) {
            *param_5 = *param_5 | 1;
            *(undefined4 *)(param_5 + 2) = local_20;
            *(undefined4 *)(param_5 + 4) = local_1c;
            *(undefined4 *)(param_5 + 6) = local_18;
            return 1;
          }
        }
        else if (uVar3 < 3) {
          local_60 = *param_2 + *(float *)(param_1 + 0xe);
          local_5c = param_2[1] + *(float *)(param_1 + 0x10);
          local_58 = param_2[2] + *(float *)(param_1 + 0x12);
          local_54 = 0;
          local_50 = *param_4 + *(float *)(param_3 + 0xe);
          local_4c = param_4[1] + *(float *)(param_3 + 0x10);
          local_48 = param_4[2] + *(float *)(param_3 + 0x12);
          local_44 = 0;
          local_30 = *(undefined4 *)(param_3 + 4);
          local_2c = *(undefined4 *)(param_3 + 6);
          local_28 = *(undefined4 *)(param_3 + 8);
          local_24 = 0;
          iVar1 = FUN_0890b8cc(*(undefined4 *)(param_1 + 2),*(undefined4 *)(param_3 + 2),&local_60,
                               &local_50,&local_30,&local_20);
          if (iVar1 != 0) {
            *param_5 = *param_5 | 1;
            *(undefined4 *)(param_5 + 2) = local_20;
            *(undefined4 *)(param_5 + 4) = local_1c;
            *(undefined4 *)(param_5 + 6) = local_18;
            return 1;
          }
        }
      }
      else if (uVar2 < 3) {
        uVar3 = (uVar3 & 6) >> 1;
        if (uVar3 == 0) {
          local_60 = *param_2 + *(float *)(param_1 + 0xe);
          local_5c = param_2[1] + *(float *)(param_1 + 0x10);
          local_58 = param_2[2] + *(float *)(param_1 + 0x12);
          local_54 = 0;
          local_40 = *(undefined4 *)(param_1 + 4);
          local_3c = *(undefined4 *)(param_1 + 6);
          local_50 = *param_4 + *(float *)(param_3 + 0xe);
          local_38 = *(undefined4 *)(param_1 + 8);
          local_34 = 0;
          local_44 = 0;
          local_4c = param_4[1] + *(float *)(param_3 + 0x10) + *(float *)(param_3 + 8);
          local_48 = param_4[2] + *(float *)(param_3 + 0x12);
          iVar1 = FUN_0890f534(*(undefined4 *)(param_3 + 2),
                               *(float *)(param_3 + 6) - *(float *)(param_3 + 8),
                               *(undefined4 *)(param_1 + 2),&local_50,&local_60,&local_40,&local_20)
          ;
          if (iVar1 != 0) {
            *param_5 = *param_5 | 1;
            *(undefined4 *)(param_5 + 2) = local_20;
            *(undefined4 *)(param_5 + 4) = local_1c;
            *(undefined4 *)(param_5 + 6) = local_18;
            return 1;
          }
        }
        else if (uVar3 < 2) {
          local_60 = *param_2 + *(float *)(param_1 + 0xe);
          local_5c = param_2[1] + *(float *)(param_1 + 0x10);
          local_58 = param_2[2] + *(float *)(param_1 + 0x12);
          local_54 = 0;
          local_40 = *(undefined4 *)(param_1 + 4);
          local_3c = *(undefined4 *)(param_1 + 6);
          local_38 = *(undefined4 *)(param_1 + 8);
          local_50 = *param_4 + *(float *)(param_3 + 0xe);
          local_34 = 0;
          local_4c = param_4[1] + *(float *)(param_3 + 0x10);
          local_48 = param_4[2] + *(float *)(param_3 + 0x12);
          local_44 = 0;
          iVar1 = FUN_0890b8cc(*(undefined4 *)(param_3 + 2),*(undefined4 *)(param_1 + 2),&local_50,
                               &local_60,&local_40,&local_20);
          if (iVar1 != 0) {
            *param_5 = *param_5 | 1;
            *(undefined4 *)(param_5 + 2) = local_20;
            *(undefined4 *)(param_5 + 4) = local_1c;
            *(undefined4 *)(param_5 + 6) = local_18;
            return 1;
          }
        }
        else if (uVar3 < 3) {
          local_60 = *param_2 + *(float *)(param_1 + 0xe);
          local_5c = param_2[1] + *(float *)(param_1 + 0x10);
          local_58 = param_2[2] + *(float *)(param_1 + 0x12);
          local_54 = 0;
          local_40 = *(undefined4 *)(param_1 + 4);
          local_3c = *(undefined4 *)(param_1 + 6);
          local_38 = *(undefined4 *)(param_1 + 8);
          local_50 = *param_4 + *(float *)(param_3 + 0xe);
          local_34 = 0;
          local_4c = param_4[1] + *(float *)(param_3 + 0x10);
          local_48 = param_4[2] + *(float *)(param_3 + 0x12);
          local_44 = 0;
          local_30 = *(undefined4 *)(param_3 + 4);
          local_2c = *(undefined4 *)(param_3 + 6);
          local_28 = *(undefined4 *)(param_3 + 8);
          local_24 = 0;
          iVar1 = FUN_0890bd1c(*(undefined4 *)(param_1 + 2),*(undefined4 *)(param_3 + 2),&local_60,
                               &local_40,&local_50,&local_30,&local_20);
          if (iVar1 != 0) {
            *param_5 = *param_5 | 1;
            *(undefined4 *)(param_5 + 2) = local_20;
            *(undefined4 *)(param_5 + 4) = local_1c;
            *(undefined4 *)(param_5 + 6) = local_18;
            return 1;
          }
        }
      }
    }
  }
  return 0;
}

