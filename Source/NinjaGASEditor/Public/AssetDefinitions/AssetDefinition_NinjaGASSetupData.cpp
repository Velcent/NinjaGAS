// Ninja Bear Studio Inc. 2024, all rights reserved.
#include "AssetDefinitions/AssetDefinition_NinjaGASSetupData.h"

#include "Data/NinjaGASDataAsset.h"

FText UAssetDefinition_NinjaGASSetupData::GetAssetDisplayName() const
{
	return NSLOCTEXT("AssetTypeActions", "AssetTypeActions_GASSetupData_Title", "G.A.S. Setup");
}

TSoftClassPtr<UObject> UAssetDefinition_NinjaGASSetupData::GetAssetClass() const
{
	return UNinjaGASDataAsset::StaticClass();
}

FLinearColor UAssetDefinition_NinjaGASSetupData::GetAssetColor() const
{
	return FLinearColor(FColor(106, 117, 94));
}

FText UAssetDefinition_NinjaGASSetupData::GetAssetDescription(const FAssetData& AssetData) const
{
	return NSLOCTEXT("AssetTypeActions", "AssetTypeActions_GASSetupData_Description",
		"Bundles Attribute Sets, Gameplay Effects and Gameplay Abilities that can be assigned to an owner/avatar.");
}

TConstArrayView<FAssetCategoryPath> UAssetDefinition_NinjaGASSetupData::GetAssetCategories() const
{
	static const auto Categories = {
		FAssetCategoryPath(NSLOCTEXT("AssetTypeActions", "NinjaBearStudioAssetsCategory", "Ninja Bear Studio"))
			/ NSLOCTEXT("AssetTypeActions", "AssetTypeActions_NinjaGASSubMenu", "Ninja G.A.S.")
	};
	return Categories;
}