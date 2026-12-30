# *************************************************************************** #
#                                                                             #
#                                                        :::      ::::::::    #
#    ft_count_harvest_iterative.py                     :+:      :+:    :+:    #
#                                                    +:+ +:+         +:+      #
#    By: mobaidat <mobaidat@learner.42.tech>       +#+  +:+       +#+         #
#                                                +#+#+#+#+#+   +#+            #
#    Created: 2026/12/30 16:52:40 by mobaidat         #+#    #+#              #
#    Updated: 2026/12/30 17:15:20 by mobaidat        ###   ########.fr        #
#                                                                             #
# *************************************************************************** #

def ft_count_harvest_iterative():
    day = int(input("Days until harvest: "))
    for i in range(1, day + 1):
        print("Day", i)
    print("Harvest time!")
