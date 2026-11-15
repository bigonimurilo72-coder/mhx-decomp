// FUN_088f4dc4 @ 088f4dc4 (size 824)

void FUN_088f4dc4(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  float local_70;
  byte local_6c [9];
  undefined1 local_63;
  undefined2 local_62;
  undefined4 local_60;
  undefined1 local_5c;
  undefined1 local_5b;
  undefined2 local_5a;
  undefined4 local_58;
  undefined1 local_54;
  undefined1 local_53;
  undefined2 local_52;
  float local_50;
  float local_4c;
  undefined4 local_48;
  float local_44;
  float local_40;
  undefined4 local_3c;
  byte local_38;
  
  local_70 = 2901.5;
  local_6c[1] = 0;
  local_6c[2] = 0;
  local_6c[3] = 0;
  local_6c[4] = 0;
  local_6c[5] = 0x20;
  local_6c[6] = 0x37;
  local_6c[7] = 0x45;
  local_63 = 0;
  local_62 = 0;
  local_60 = 0x4538e000;
  local_5b = 0;
  local_5a = 0;
  local_58 = 0x453ab000;
  local_53 = 0;
  local_52 = 0;
  local_6c[8] = (byte)((uint)param_2 >> 0x10);
  local_6c[0] = (byte)((uint)param_2 >> 0x18);
  local_5c = (undefined1)((uint)param_2 >> 8);
  local_54 = (undefined1)param_2;
  FUN_088f28b4(param_1);
  *(undefined4 *)(param_1 + 0x9c) = 0;
  local_50 = 0.0;
  local_4c = 0.0;
  local_48 = 0;
  local_44 = 0.0;
  local_40 = 0.0;
  local_3c = 0;
  local_38 = 0;
  do {
    uVar2 = (uint)local_38;
    uVar6 = 0;
    local_50 = *(float *)(local_6c + uVar2 * 8 + -4);
    iVar3 = 0;
    do {
      if ((local_6c[uVar2 * 8] & (&DAT_089b4e50)[iVar3]) == 0) {
        uVar4 = *(uint *)(param_1 + 0x98);
      }
      else {
        local_4c = *(float *)(iVar3 + 0x89b4e4c);
        uVar1 = FUN_0894cf58(0xa8,&local_50);
        *(undefined4 *)(param_1 + *(int *)(param_1 + 0x98) * 4 + 0x70) = uVar1;
        iVar3 = *(int *)(param_1 + 0x98);
        local_44 = local_50;
        local_40 = local_4c;
        local_3c = local_48;
        iVar5 = *(int *)(param_1 + iVar3 * 4 + 0x70);
        if (iVar5 != 0) {
          **(undefined4 **)(iVar5 + 0xcc) = 0;
          *(undefined4 *)
           (*(int *)(*(int *)(param_1 + *(int *)(param_1 + 0x98) * 4 + 0x70) + 0xcc) + 0x20) = 1;
          if ((uVar6 == 1) || (uVar6 == 2)) {
            local_40 = local_4c - 1.0;
          }
          uVar1 = FUN_0894cf58(0xaa,&local_44);
          *(undefined4 *)(*(int *)(param_1 + *(int *)(param_1 + 0x98) * 4 + 0x70) + 0x70) = uVar1;
          *(undefined4 *)
           (*(int *)(*(int *)(*(int *)(param_1 + *(int *)(param_1 + 0x98) * 4 + 0x70) + 0x70) + 0xcc
                    ) + 0x20) = 1;
          local_44 = local_44 - 28.0;
          uVar1 = FUN_0894cf58(0xaa,&local_44);
          *(undefined4 *)(*(int *)(param_1 + *(int *)(param_1 + 0x98) * 4 + 0x70) + 0x74) = uVar1;
          *(undefined4 *)
           (*(int *)(*(int *)(*(int *)(param_1 + *(int *)(param_1 + 0x98) * 4 + 0x70) + 0x74) + 0xcc
                    ) + 0x20) = 1;
          FUN_0895b2e0(*(undefined4 *)
                        (*(int *)(*(int *)(param_1 + *(int *)(param_1 + 0x98) * 4 + 0x70) + 0x74) +
                        0xcc),0);
          iVar3 = *(int *)(param_1 + 0x98);
        }
        *(int *)(param_1 + 0x98) = iVar3 + 1;
        uVar4 = *(uint *)(param_1 + 0x98);
      }
      if (9 < uVar4) goto LAB_088f50bc;
      uVar6 = uVar6 + 1 & 0xff;
      iVar3 = uVar6 << 3;
    } while (uVar6 < 8);
    local_38 = local_38 + 1;
  } while (local_38 < 4);
LAB_088f50bc:
  *(undefined1 *)(param_1 + 0x25) = 10;
  return;
}

