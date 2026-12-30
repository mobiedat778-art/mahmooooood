# *************************************************************************** #
#                                                                             #
#                                                        :::      ::::::::    #
#    ft_seed_inventory.py                              :+:      :+:    :+:    #
#                                                    +:+ +:+         +:+      #
#    By: mobaidat <mobaidat@learner.42.tech>       +#+  +:+       +#+         #
#                                                +#+#+#+#+#+   +#+            #
#    Created: 2026/12/30 17:43:09 by mobaidat         #+#    #+#              #
#    Updated: 2026/12/30 18:02:17 by mobaidat        ###   ########.fr        #
#                                                                             #
# *************************************************************************** #

def ft_seed_inventory(seed_type: str, quantity: int, unit: str) -> None:
    if unit != "packets" and unit != "grams" and unit != "area":
        print("Unknown unit type")
        return
    print(f"{seed_type.capitalize()} seeds:", end=" ")
    if unit == "packets":
        print(f"{quantity} packets available")
    elif unit == "grams":
        print(f"{quantity} grams total")
    else:
        print(f"covers {quantity} square meters")
