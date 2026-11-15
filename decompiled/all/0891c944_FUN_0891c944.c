// FUN_0891c944 @ 0891c944 (size 692)

undefined4 FUN_0891c944(undefined2 param_1,short param_2,int *param_3)

{
  bool bVar1;
  undefined2 uVar2;
  undefined1 *puVar3;
  undefined1 uVar4;
  short sVar5;
  int iVar6;
  byte bVar7;
  undefined4 uVar8;
  undefined2 local_40;
  undefined2 local_3e;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  int local_2c;
  undefined4 local_28;
  
  local_40 = 0;
  local_3e = 0;
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  uVar8 = 0;
  do {
    puVar3 = (undefined1 *)FUN_0891c84c(param_1,param_2);
    if (puVar3 == (undefined1 *)0x0) {
      return 0;
    }
    local_40 = *(undefined2 *)(puVar3 + 4);
    local_3c = CONCAT13(puVar3[0xb] + (char)param_3[3],
                        CONCAT12(puVar3[10] + (char)param_3[2],
                                 CONCAT11(puVar3[7] + (char)param_3[1],(char)param_1)));
    local_38._2_2_ = (ushort)(byte)puVar3[0xd];
    local_38 = CONCAT22(local_38._2_2_ + (short)param_3[8],
                        (ushort)(byte)puVar3[0xc] + (short)param_3[7]);
    local_34 = CONCAT22(local_34._2_2_,*(short *)(puVar3 + 0xe) + (short)param_3[9]);
    local_2c = *(int *)(puVar3 + 0x10) + param_3[4];
    bVar7 = puVar3[0x14] + (char)param_3[5];
    uVar2 = (undefined2)
            (CONCAT13(local_30._3_1_ + (char)param_3[0xb],
                      (int3)CONCAT31((int3)((uint)local_30 >> 8),bVar7)) >> 0x10);
    local_3e = CONCAT11(puVar3[9] + (char)param_3[6],puVar3[8] | (byte)param_3[0xc]);
    iVar6 = (uint)(byte)*(undefined2 *)(puVar3 + 0x18) + param_3[0xd];
    if (iVar6 < 0) {
      local_30._0_2_ = (ushort)bVar7;
      local_30 = CONCAT22(uVar2,(ushort)local_30);
      uVar4 = *puVar3;
    }
    else if (iVar6 < 0x100) {
      local_30._0_2_ = CONCAT11((char)iVar6,bVar7);
      local_30 = CONCAT22(uVar2,(ushort)local_30);
      uVar4 = *puVar3;
    }
    else {
      local_30._0_2_ = CONCAT11(0xff,bVar7);
      local_30 = CONCAT22(uVar2,(ushort)local_30);
      uVar4 = *puVar3;
    }
    switch(uVar4) {
    case 0:
      sVar5 = *(short *)(puVar3 + 0x16);
      goto LAB_0891cbb0;
    case 1:
      uVar8 = FUN_0891c8c8(puVar3,&local_40,(uint)(byte)puVar3[6] + *param_3);
      break;
    case 2:
      uVar8 = FUN_0891bec8(&local_40);
      break;
    case 3:
      uVar8 = FUN_0891bea8(&local_40);
      break;
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 0xb:
    case 0xc:
      break;
    default:
      sVar5 = *(short *)(puVar3 + 0x16);
      goto LAB_0891cbb0;
    }
    sVar5 = *(short *)(puVar3 + 0x16);
LAB_0891cbb0:
    if ((sVar5 == -1) || (bVar1 = sVar5 == param_2, param_2 = sVar5, bVar1)) {
      return uVar8;
    }
  } while( true );
}

