// FUN_08904748 @ 08904748 (size 748)

undefined4 FUN_08904748(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined1 *puVar5;
  undefined4 *in_t0;
  undefined4 *in_t1;
  undefined4 in_t2;
  undefined4 in_t3;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 *puStackX_0;
  undefined4 *puStackX_4;
  undefined1 auStack_f0 [48];
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90 [4];
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [16];
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 *local_38;
  undefined4 *local_34;
  
  local_c0 = *in_t0;
  local_bc = in_t0[1];
  local_b8 = in_t0[2];
  local_b4 = in_t0[3];
  local_a0 = *in_t1;
  local_9c = in_t1[1];
  local_98 = in_t1[2];
  local_94 = in_t1[3];
  local_38 = puStackX_0;
  local_34 = puStackX_4;
  local_40 = in_t3;
  local_3c = in_t2;
  piVar1 = (int *)FUN_089055e0(param_2);
  iVar6 = *piVar1;
  if (iVar6 != -1) {
    do {
      puVar2 = (undefined4 *)FUN_089055d4(param_2,iVar6);
      iVar6 = FUN_08907ad4(param_2,puVar2,local_3c,local_40);
      iVar3 = 0;
      puVar4 = puVar2;
      puVar5 = auStack_f0;
      if (iVar6 == 1) {
        do {
          iVar3 = iVar3 + 1;
          *(undefined4 *)(puVar5 + 0x60) = puVar4[1];
          *(undefined4 *)(puVar5 + 100) = puVar4[2];
          uVar7 = puVar4[3];
          *(undefined4 *)(puVar5 + 0x6c) = 0;
          *(undefined4 *)(puVar5 + 0x68) = uVar7;
          puVar4 = puVar4 + 3;
          puVar5 = puVar5 + 0x10;
        } while (iVar3 < 3);
        local_60 = puVar2[10];
        local_5c = puVar2[0xb];
        local_58 = puVar2[0xc];
        local_54 = 0;
        iVar6 = FUN_0890ea18(param_1,&local_c0,&local_a0,local_90,auStack_80,auStack_70,&local_60,
                             &local_50);
        if (iVar6 != 0) {
          local_38[0xd] = puVar2[0xd];
          *local_38 = *puVar2;
          uVar7 = puVar2[0xb];
          uVar8 = puVar2[0xc];
          local_38[10] = puVar2[10];
          local_38[0xb] = uVar7;
          local_38[0xc] = uVar8;
          uVar8 = puVar2[2];
          uVar7 = puVar2[3];
          local_38[1] = puVar2[1];
          local_38[2] = uVar8;
          local_38[3] = uVar7;
          uVar8 = puVar2[5];
          uVar7 = puVar2[6];
          local_38[4] = puVar2[4];
          local_38[5] = uVar8;
          local_38[6] = uVar7;
          uVar8 = puVar2[8];
          uVar7 = puVar2[9];
          local_38[7] = puVar2[7];
          local_38[8] = uVar8;
          local_38[9] = uVar7;
          *local_34 = local_50;
          local_34[1] = local_4c;
          local_34[2] = local_48;
          local_34[3] = local_44;
          return 1;
        }
      }
      piVar1 = piVar1 + 1;
      iVar6 = *piVar1;
    } while (iVar6 != -1);
  }
  return 0;
}

