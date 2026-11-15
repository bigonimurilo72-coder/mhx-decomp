// FUN_08904488 @ 08904488 (size 704)

undefined4 FUN_08904488(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  undefined4 *in_t0;
  undefined4 *in_t1;
  undefined4 *in_t2;
  undefined4 *in_t3;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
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
  undefined4 *local_3c;
  undefined4 *local_38;
  
  local_c0 = *in_t0;
  local_bc = in_t0[1];
  local_b8 = in_t0[2];
  local_b4 = in_t0[3];
  local_a0 = *in_t1;
  local_9c = in_t1[1];
  local_98 = in_t1[2];
  local_94 = in_t1[3];
  local_40 = param_2;
  local_3c = in_t2;
  local_38 = in_t3;
  piVar1 = (int *)FUN_089055e0();
  iVar5 = *piVar1;
  if (iVar5 != -1) {
    do {
      puVar2 = (undefined4 *)FUN_089055d4(local_40,iVar5);
      iVar5 = 0;
      puVar3 = puVar2;
      puVar4 = auStack_f0;
      do {
        iVar5 = iVar5 + 1;
        *(undefined4 *)(puVar4 + 0x60) = puVar3[1];
        *(undefined4 *)(puVar4 + 100) = puVar3[2];
        uVar6 = puVar3[3];
        *(undefined4 *)(puVar4 + 0x6c) = 0;
        *(undefined4 *)(puVar4 + 0x68) = uVar6;
        puVar3 = puVar3 + 3;
        puVar4 = puVar4 + 0x10;
      } while (iVar5 < 3);
      local_60 = puVar2[10];
      local_5c = puVar2[0xb];
      local_58 = puVar2[0xc];
      local_54 = 0;
      iVar5 = FUN_0890ea18(param_1,&local_c0,&local_a0,local_90,auStack_80,auStack_70,&local_60,
                           &local_50);
      piVar1 = piVar1 + 1;
      if (iVar5 != 0) {
        local_3c[0xd] = puVar2[0xd];
        *local_3c = *puVar2;
        uVar6 = puVar2[0xb];
        uVar7 = puVar2[0xc];
        local_3c[10] = puVar2[10];
        local_3c[0xb] = uVar6;
        local_3c[0xc] = uVar7;
        uVar7 = puVar2[2];
        uVar6 = puVar2[3];
        local_3c[1] = puVar2[1];
        local_3c[2] = uVar7;
        local_3c[3] = uVar6;
        uVar7 = puVar2[5];
        uVar6 = puVar2[6];
        local_3c[4] = puVar2[4];
        local_3c[5] = uVar7;
        local_3c[6] = uVar6;
        uVar7 = puVar2[8];
        uVar6 = puVar2[9];
        local_3c[7] = puVar2[7];
        local_3c[8] = uVar7;
        local_3c[9] = uVar6;
        *local_38 = local_50;
        local_38[1] = local_4c;
        local_38[2] = local_48;
        local_38[3] = local_44;
        return 1;
      }
      iVar5 = *piVar1;
    } while (iVar5 != -1);
  }
  return 0;
}

